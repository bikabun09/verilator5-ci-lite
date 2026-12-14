// SPDX-License-Identifier: MIT
// Reproducible Verilator 5 C++ APB3 throughput benchmark for apb3_lite_regs.

#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <memory>
#include "verilated.h"
#include "Vapb3_lite_regs.h"
#ifdef ENABLE_FST
#include "verilated_fst_c.h"
#endif

int main(int argc, char** argv) {
  int num_tx = 500000;
  int threads = 1;
  const char* fst_path = "apb3_bench.fst";

  if (argc >= 2) num_tx = std::atoi(argv[1]);
  if (argc >= 3) threads = std::atoi(argv[2]);
  if (argc >= 4) fst_path = argv[3];

  auto contextp = std::make_unique<VerilatedContext>();
  contextp->threads(threads);
  contextp->commandArgs(argc, argv);

  auto top = std::make_unique<Vapb3_lite_regs>(contextp.get());
  uint64_t sim_time = 0;

#ifdef ENABLE_FST
  contextp->traceEverOn(true);
  auto tfp = std::make_unique<VerilatedFstC>();
  top->trace(tfp.get(), 99);
  tfp->open(fst_path);
#else
  (void)fst_path;
#endif

  auto tick = [&]() {
    top->pclk = 0;
    top->eval();
#ifdef ENABLE_FST
    tfp->dump(sim_time++);
#else
    sim_time++;
#endif
    top->pclk = 1;
    top->eval();
#ifdef ENABLE_FST
    tfp->dump(sim_time++);
#else
    sim_time++;
#endif
  };

  // Reset sequence
  top->presetn = 0;
  top->paddr = 0;
  top->psel = 0;
  top->penable = 0;
  top->pwrite = 0;
  top->pwdata = 0;
  for (int i = 0; i < 4; ++i) tick();
  top->presetn = 1;
  tick();

  // Alternating write/read traffic across SCRATCH0..SCRATCH3 (0x0C..0x18)
  uint32_t expected_regs[4] = {0, 0, 0, 0};
  uint64_t cycles = 0;
  uint64_t mismatches = 0;

  auto t_start = std::chrono::steady_clock::now();

  for (int i = 0; i < num_tx; ++i) {
    uint32_t slot = static_cast<uint32_t>(i & 3);
    uint8_t addr = static_cast<uint8_t>(0x0Cu + (slot * 4u));

    if ((i & 4) == 0) {
      // APB3 Write (SETUP -> ACCESS)
      uint32_t wdata = 0xA5000000u ^ static_cast<uint32_t>(i * 2654435761u);
      top->paddr = addr;
      top->pwrite = 1;
      top->pwdata = wdata;
      top->psel = 1;
      top->penable = 0;
      tick();
      cycles++;

      top->penable = 1;
      tick();
      cycles++;
      if (top->pslverr != 0) mismatches++;
      expected_regs[slot] = wdata;
    } else {
      // APB3 Read (SETUP -> ACCESS) with live readback check
      top->paddr = addr;
      top->pwrite = 0;
      top->pwdata = 0;
      top->psel = 1;
      top->penable = 0;
      tick();
      cycles++;

      top->penable = 1;
      top->eval();  // Sample combinational prdata/pslverr in ACCESS phase
      if (top->pslverr != 0 || top->prdata != expected_regs[slot]) {
        mismatches++;
      }
      tick();
      cycles++;
    }

    top->psel = 0;
    top->penable = 0;
    top->pwrite = 0;
  }

  auto t_end = std::chrono::steady_clock::now();
  double elapsed_s = std::chrono::duration<double>(t_end - t_start).count();

#ifdef ENABLE_FST
  tfp->close();
#endif
  top->final();

  if (mismatches != 0) {
    std::fprintf(stderr, "BENCH_FAIL: %llu readback/protocol mismatches\n",
                 static_cast<unsigned long long>(mismatches));
    return 1;
  }

  double denom = elapsed_s > 1e-9 ? elapsed_s : 1e-9;
  double tx_per_sec = static_cast<double>(num_tx) / denom;
  double cycles_per_sec = static_cast<double>(cycles) / denom;

  std::printf(
      "{\"threads\": %d, \"fst\": %d, \"tx\": %d, \"cycles\": %llu, "
      "\"elapsed_s\": %.6f, \"tx_per_sec\": %.1f, \"cycles_per_sec\": %.1f}\n",
      threads,
#ifdef ENABLE_FST
      1,
#else
      0,
#endif
      num_tx,
      static_cast<unsigned long long>(cycles),
      elapsed_s,
      tx_per_sec,
      cycles_per_sec);
  return 0;
}
