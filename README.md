# verilator5-ci-lite

[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)
[![Verilator](https://img.shields.io/badge/Verilator-5.020%2B-brightgreen.svg)](https://verilator.org/)
[![cocotb](https://img.shields.io/badge/cocotb-1.9.2-blueviolet.svg)](https://www.cocotb.org/)

**Minimal MIT-licensed starter kit for Verilator 5 + cocotb CI verification and reproducible C++ throughput benchmarking.**

Get a zero-warning Verilator 5 lint gate, a working cocotb APB3 smoke test, a GitHub Actions Ubuntu CI workflow, and a standalone C++ throughput benchmark running in under 60 seconds—with zero commercial EDA simulator licenses.

---

## 1-Command Quickstart

### Prerequisites (Ubuntu 24.04 / Debian)

```bash
sudo apt-get update && sudo apt-get install -y verilator make g++ python3-pip
python3 -m pip install --break-system-packages cocotb==1.9.2
```

> Using a virtualenv? Activate it (`source .venv/bin/activate`) or prepend it to `PATH` before running `make test`.

### Run Lint, Smoke Test, and Benchmark

```bash
make lint && make test && make bench
```

Individual targets:

| Command | What it runs |
|---|---|
| `make lint` | `verilator --lint-only -Wall --assert rtl/apb3_lite_regs.sv` (zero-warning gate) |
| `make test` | cocotb APB3 smoke test (`tb/test_apb3_smoke.py`). Pass `WAVES=1` to dump FST waveforms |
| `make bench` | Builds and executes `bench/apb3_bench_main.cpp` across FST OFF/ON & thread configs |
| `make clean` | Removes generated `sim_build/`, `obj_*`, and `.fst` artifacts |

---

## Repository Structure

```text
verilator5-ci-lite/
├── .github/workflows/ci.yml    # GitHub Actions Ubuntu CI (lint + smoke test + benchmark)
├── rtl/apb3_lite_regs.sv       # Minimal 0-wait-state APB3 slave register bank (MIT)
├── tb/
│   ├── Makefile                # cocotb + Verilator 5 simulation Makefile
│   └── test_apb3_smoke.py      # APB3 reset, RW, write-counter, and PSLVERR smoke test
├── bench/apb3_bench_main.cpp   # Standalone C++ APB3 throughput harness with live readback check
├── Makefile                    # Top-level make lint / make test / make bench
└── LICENSE                     # MIT License
```

---

## Verified Benchmark Results

Measured directly via `make lint && make test && make bench` on the reference environment below (every C++ benchmark run verifies live APB3 readback data and `pslverr == 0` on every transaction):

- **Environment**: `Verilator 5.020 2024-01-01 rev (Debian 5.020-1)`, `cocotb 1.9.2`, `g++ 13.3.0`, Ubuntu 24.04 Linux x86_64, AMD Ryzen AI 7 350 (8 cores / 16 threads)
- **Lint (`make lint`)**: PASS (`0` warnings with `-Wall --assert`)
- **cocotb Smoke Test (`make test`)**: `1/1 PASS` — 17 APB3 transactions verified in `0.0029 s` (`5,834.7 tx/s`, `380.00 ns` sim time)

### Standalone C++ Harness (`make bench`)

| Config | Threads | FST Trace | Build Time (s) | Transactions | Cycles | Sim Time (s) | Throughput (tx/s) | Speed (cycles/s) | FST Size (MB) |
|---|---:|---|---:|---:|---:|---:|---:|---:|---:|
| `t1_fst0` | 1 | OFF | 3.204 | 1,000,000 | 2,000,000 | 0.2121 | **4,714,998.6** | **9,429,997.2** | 0.00 |
| `t1_fst1` | 1 | ON | 3.402 | 100,000 | 200,000 | 0.0648 | **1,542,669.9** | **3,085,339.9** | 1.39 |
| `t2_fst0` | 2 | OFF | 3.268 | 1,000,000 | 2,000,000 | 0.8735 | **1,144,776.9** | **2,289,553.7** | 0.00 |

**Engineering Takeaways:**
1. **Single-thread wins on small/medium RTL**: For a lightweight register block, `--threads 1` achieves **4.71M tx/s** (**4.1x faster** than `--threads 2`), because thread synchronization dominates small partition graphs.
2. **FST waveform trade-off**: Enabling `--trace-fst` cuts simulation speed by ~3.1x while keeping 200,000 cycles compressed to just `1.39 MB` on disk—ideal for failing CI repros only.
3. **Verilator 5.020 CI tip**: Use `--build-jobs 0` rather than `-j 0` on Debian/Ubuntu's Verilator 5.020 package to parallelize C++ compilation cleanly without hitting 5.020's internal Verilate thread-pool teardown issue.

---

## Free OSS Lite vs. Paid Pro Framework

`verilator5-ci-lite` gives you a clean, MIT-licensed starting point. When you are ready to offload nightly & PR regressions from expensive commercial EDA seats onto production Linux / GitHub Actions CI without spending 2–3 weeks building infrastructure from scratch, upgrade to the **Verilator 5 + UVM/cocotb Production CI Verification Framework**:

| Capability | Free OSS Lite (`verilator5-ci-lite`) | Paid Pro — Solo ($99 USD) / Corporate ($249 USD) |
|---|---|---|
| **License & Seats** | MIT (Free, open source) | **Solo ($99)**: 1 engineer, commercial use<br>**Corporate ($249)**: up to 10 engineers, unlimited org CI runners, async PO/Invoice ready |
| **RTL & Bus Topology** | Single minimal 0-wait APB3 register slave | **Full AXI4-Lite ↔ Dual-APB3 Bridge + CSR Slave + Variable-Wait Fault Slave** |
| **Verification VIP & Scoreboard** | 1 basic cocotb smoke test | **Production AXI4-Lite Master VIP** (async AW/W skew, B/R backpressure, `WSTRB` byte-masking, `SLVERR`/`DECERR`) + **Golden Reference Scoreboard** + multi-seed stress tests |
| **APB3 Wait-State & Fault Modeling** | Fixed `pready = 1'b1` | **0–15 cycle LFSR random `PREADY` wait states & `PSLVERR` propagation** |
| **Verilator 5.020 SVA Workaround + Negative Suite** | Not included | **8-rule SVA-compat protocol checker** (`sva_compat_checkers.sv`) + **8/8 automated negative fault-injection regression** (0 false positives) |
| **Multi-Run Coverage CI Gate** | Not included | **Automated `.dat` merge → LCOV `.info` export (`verilator_coverage --write-info`) → fail-fast threshold gate** (96.5% verified line coverage + self-test) |
| **Benchmarking & Telemetry** | 3-point APB3 C++ throughput script | **Full AXI4-Lite/APB3 FST × Thread scaling benchmark harness + JSON telemetry** |
| **GitHub Actions CI** | Basic lint + smoke + bench workflow | **End-to-end production CI gate with coverage & negative SVA artifact uploads** |

### Upgrade to Production CI Verification Framework

Save 80–120 hours of DV infrastructure bring-up and shift PR/nightly regressions onto zero-license-fee Verilator 5 CI runners:

👉 **[Get Verilator 5 + UVM/cocotb Production CI Verification Framework — Solo $99 / Corporate $249 USD](https://dev-automation-portfolio.pages.dev/verilator_ci_framework_en?utm_source=github&utm_medium=readme&utm_campaign=verilator5_ci_lite)**

---

## License

This repository (`verilator5-ci-lite`) is released under the [MIT License](LICENSE).
