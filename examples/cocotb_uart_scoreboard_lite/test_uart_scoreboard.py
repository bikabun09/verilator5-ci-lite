import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, ReadOnly, NextTimeStep

CLKS_PER_BIT = 8


async def drive_byte(dut, byte_val: int) -> None:
    while int(dut.tx_ready.value) == 0:
        await RisingEdge(dut.clk)
        await ReadOnly()
    await NextTimeStep()
    dut.tx_data.value = byte_val
    dut.tx_valid.value = 1
    await RisingEdge(dut.clk)
    await NextTimeStep()
    dut.tx_valid.value = 0


async def uart_rx_monitor(dut, expected: list[int], received: list[int]) -> None:
    while len(received) < len(expected):
        # Wait for start bit (line goes low)
        while int(dut.tx_serial.value) == 1:
            await RisingEdge(dut.clk)
            await ReadOnly()
        # Sample mid-start-bit
        for _ in range(CLKS_PER_BIT // 2):
            await RisingEdge(dut.clk)
        await ReadOnly()
        assert int(dut.tx_serial.value) == 0, "Framing error: start bit not low"

        # Sample 8 data bits LSB-first
        val = 0
        for i in range(8):
            for _ in range(CLKS_PER_BIT):
                await RisingEdge(dut.clk)
            await ReadOnly()
            val |= (int(dut.tx_serial.value) & 1) << i

        # Sample stop bit (must be high)
        for _ in range(CLKS_PER_BIT):
            await RisingEdge(dut.clk)
        await ReadOnly()
        assert int(dut.tx_serial.value) == 1, f"Framing error: bad stop bit for byte 0x{val:02x}"
        received.append(val)


@cocotb.test()
async def test_uart_scoreboard_burst(dut):
    """Verify 8N1 UART TX burst against reference scoreboard with ReadOnly() sampling."""
    cocotb.start_soon(Clock(dut.clk, 10, units="ns").start())

    dut.rst_n.value = 0
    dut.tx_valid.value = 0
    dut.tx_data.value = 0
    for _ in range(4):
        await RisingEdge(dut.clk)
    await NextTimeStep()
    dut.rst_n.value = 1
    await RisingEdge(dut.clk)
    await ReadOnly()

    expected = [0x00, 0x55, 0xAA, 0x41, 0x7E, 0xFF, 0x3C, 0x91]
    received: list[int] = []

    mon = cocotb.start_soon(uart_rx_monitor(dut, expected, received))
    for b in expected:
        await drive_byte(dut, b)
    await mon

    assert received == expected, f"Scoreboard mismatch: got {received}, expected {expected}"
    dut._log.info(f"UART_SCOREBOARD_PASS bytes={len(received)}")
