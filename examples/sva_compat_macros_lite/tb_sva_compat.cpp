#include "Vsva_compat_demo.h"
#include "verilated.h"
#include <cstdio>

static void tick(Vsva_compat_demo& dut) {
    dut.clk = 0; dut.eval();
    dut.clk = 1; dut.eval();
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Vsva_compat_demo dut;
    dut.rst_n = 0; dut.req = 0;
    for (int i = 0; i < 3; ++i) tick(dut);
    dut.rst_n = 1;
    // Issue request
    dut.req = 1; tick(dut);
    dut.req = 0;
    for (int i = 0; i < 12; ++i) tick(dut);
    std::printf("PASS: sva_compat_demo completed without SVA timeout\n");
    return 0;
}
