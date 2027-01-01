#include "Vaxi4s_skid_buffer_lite.h"
#include "verilated.h"
#include <cassert>
#include <cstdint>
#include <cstdio>
#include <deque>
#include <random>

static void tick(Vaxi4s_skid_buffer_lite& dut) {
    dut.clk = 0; dut.eval();
    dut.clk = 1; dut.eval();
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Vaxi4s_skid_buffer_lite dut;

    // Reset
    dut.rst_n = 0;
    dut.s_tvalid = 0;
    dut.s_tdata = 0;
    dut.s_tlast = 0;
    dut.m_tready = 0;
    for (int i = 0; i < 4; ++i) tick(dut);
    dut.rst_n = 1;

    struct Beat { uint32_t data; uint8_t last; };
    std::deque<Beat> expected;
    std::mt19937 rng(20270101);
    std::uniform_int_distribution<int> pct(0, 99);

    const uint32_t TOTAL_BEATS = 50000;
    uint32_t sent = 0, recv = 0, cycles = 0;
    uint32_t full_rate_bubbles = 0;

    // Phase 1: 1,000-beat zero-bubble burst (m_tready=1, s_tvalid=1)
    dut.m_tready = 1;
    for (uint32_t i = 0; i < 1000; ++i) {
        dut.s_tvalid = 1;
        dut.s_tdata = 0xA0000000u + i;
        dut.s_tlast = ((i % 64) == 63) ? 1 : 0;
        dut.eval();
        if (dut.s_tready) {
            expected.push_back({dut.s_tdata, dut.s_tlast});
            sent++;
        }
        if (dut.m_tvalid && dut.m_tready) {
            Beat b = expected.front(); expected.pop_front();
            assert(dut.m_tdata == b.data && dut.m_tlast == b.last);
            recv++;
        } else if (i > 1) {
            full_rate_bubbles++;
        }
        tick(dut);
        cycles++;
    }
    assert(full_rate_bubbles == 0 && "Expected zero bubbles in full-rate streaming!");

    // Phase 2: Randomized backpressure & source valid stress
    while (recv < TOTAL_BEATS) {
        dut.m_tready = (pct(rng) < 70) ? 1 : 0;
        bool want_send = (sent < TOTAL_BEATS) && (pct(rng) < 75);
        dut.s_tvalid = want_send ? 1 : 0;
        dut.s_tdata = want_send ? (0xB0000000u + sent) : 0;
        dut.s_tlast = (want_send && ((sent % 37) == 36)) ? 1 : 0;
        dut.eval();
        bool in_hs  = dut.s_tvalid && dut.s_tready;
        bool out_hs = dut.m_tvalid && dut.m_tready;
        if (in_hs) {
            expected.push_back({dut.s_tdata, dut.s_tlast});
            sent++;
        }
        if (out_hs) {
            assert(!expected.empty());
            Beat b = expected.front(); expected.pop_front();
            assert(dut.m_tdata == b.data && dut.m_tlast == b.last);
            recv++;
        }
        tick(dut);
        cycles++;
        assert(cycles < TOTAL_BEATS * 8 && "Watchdog timeout (possible deadlock)");
    }

    assert(expected.empty());
    std::printf("PASS: axi4s_skid_buffer_lite verified %u beats in %u cycles (full_rate_bubbles=%u)\n",
                recv, cycles, full_rate_bubbles);
    return 0;
}
