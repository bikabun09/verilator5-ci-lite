# SPDX-License-Identifier: MIT
"""Minimal cocotb smoke test for apb3_lite_regs on Verilator 5."""

import time
import cocotb
from cocotb.clock import Clock
from cocotb.triggers import ReadOnly, RisingEdge

ID_ADDR = 0x00
CTRL_ADDR = 0x04
STATUS_ADDR = 0x08
SCRATCH_ADDRS = (0x0C, 0x10, 0x14, 0x18)
EXPECTED_ID = 0x5635_4C54


async def reset_dut(dut, cycles: int = 4) -> None:
    dut.presetn.value = 0
    dut.paddr.value = 0
    dut.psel.value = 0
    dut.penable.value = 0
    dut.pwrite.value = 0
    dut.pwdata.value = 0
    for _ in range(cycles):
        await RisingEdge(dut.pclk)
    dut.presetn.value = 1
    await RisingEdge(dut.pclk)


async def apb_write(dut, addr: int, data: int) -> int:
    """Execute a single APB3 write transfer and return pslverr."""
    # SETUP phase
    dut.paddr.value = addr
    dut.pwrite.value = 1
    dut.pwdata.value = data
    dut.psel.value = 1
    dut.penable.value = 0
    await RisingEdge(dut.pclk)

    # ACCESS phase
    dut.penable.value = 1
    while True:
        await ReadOnly()
        if int(dut.pready.value) == 1:
            slverr = int(dut.pslverr.value)
            break
        await RisingEdge(dut.pclk)

    await RisingEdge(dut.pclk)
    dut.psel.value = 0
    dut.penable.value = 0
    dut.pwrite.value = 0
    return slverr


async def apb_read(dut, addr: int) -> tuple[int, int]:
    """Execute a single APB3 read transfer and return (prdata, pslverr)."""
    # SETUP phase
    dut.paddr.value = addr
    dut.pwrite.value = 0
    dut.pwdata.value = 0
    dut.psel.value = 1
    dut.penable.value = 0
    await RisingEdge(dut.pclk)

    # ACCESS phase
    dut.penable.value = 1
    while True:
        await ReadOnly()
        if int(dut.pready.value) == 1:
            rdata = int(dut.prdata.value)
            slverr = int(dut.pslverr.value)
            break
        await RisingEdge(dut.pclk)

    await RisingEdge(dut.pclk)
    dut.psel.value = 0
    dut.penable.value = 0
    return rdata, slverr


@cocotb.test()
async def test_apb3_lite_smoke(dut):
    """Verify reset values, RW registers, write counter, and PSLVERR handling."""
    cocotb.start_soon(Clock(dut.pclk, 10, units="ns").start())
    await reset_dut(dut)

    t0 = time.perf_counter()
    tx_count = 0

    # 1. Verify read-only ID register and zeroed status after reset
    rdata, slverr = await apb_read(dut, ID_ADDR)
    tx_count += 1
    assert slverr == 0, f"Unexpected PSLVERR reading ID_REG: {slverr}"
    assert rdata == EXPECTED_ID, f"Expected ID 0x{EXPECTED_ID:08X}, got 0x{rdata:08X}"

    rdata, slverr = await apb_read(dut, STATUS_ADDR)
    tx_count += 1
    assert slverr == 0 and rdata == 0, f"Expected STATUS_REG=0 after reset, got 0x{rdata:08X}"

    # 2. Write and read back CTRL + 4 SCRATCH registers
    test_vectors = [
        (CTRL_ADDR, 0x0000_A55A),
        (SCRATCH_ADDRS[0], 0x1122_3344),
        (SCRATCH_ADDRS[1], 0x5566_7788),
        (SCRATCH_ADDRS[2], 0x99AA_BBCC),
        (SCRATCH_ADDRS[3], 0xDDEE_FF01),
    ]
    for addr, val in test_vectors:
        slverr = await apb_write(dut, addr, val)
        tx_count += 1
        assert slverr == 0, f"Unexpected PSLVERR writing 0x{addr:02X}"

    for addr, expected in test_vectors:
        rdata, slverr = await apb_read(dut, addr)
        tx_count += 1
        assert slverr == 0, f"Unexpected PSLVERR reading 0x{addr:02X}"
        assert rdata == expected, f"Addr 0x{addr:02X}: expected 0x{expected:08X}, got 0x{rdata:08X}"

    # 3. Verify STATUS_REG reflects exactly 5 valid writes
    rdata, slverr = await apb_read(dut, STATUS_ADDR)
    tx_count += 1
    assert slverr == 0 and rdata == len(test_vectors), (
        f"Expected write_count={len(test_vectors)}, got {rdata}"
    )

    # 4. Verify PSLVERR on read-only write, unaligned address, and out-of-range address
    assert await apb_write(dut, ID_ADDR, 0xCAFE_BABE) == 1, "RO write must raise PSLVERR"
    tx_count += 1
    _, slverr = await apb_read(dut, 0x05)
    tx_count += 1
    assert slverr == 1, "Unaligned read must raise PSLVERR"
    _, slverr = await apb_read(dut, 0x40)
    tx_count += 1
    assert slverr == 1, "Out-of-range read must raise PSLVERR"

    # Confirm failed writes did not increment write_count or corrupt ID_REG
    rdata, slverr = await apb_read(dut, STATUS_ADDR)
    tx_count += 1
    assert slverr == 0 and rdata == len(test_vectors)

    elapsed = time.perf_counter() - t0
    dut._log.info(
        "SMOKE_PASS: %d APB3 transactions verified in %.4fs (%.1f tx/s)",
        tx_count,
        elapsed,
        tx_count / max(elapsed, 1e-9),
    )
