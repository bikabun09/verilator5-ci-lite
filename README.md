# verilator5-ci-lite

![Verilator 5 CI 8/8 negative-logic check in 2.14s](https://dev-automation-portfolio.pages.dev/assets/demo_verilator_ci_8of8_2s14.gif)

### 10-Line Offline Quickstart
```bash
git clone https://github.com/bikabun09/verilator5-ci-lite.git
cd verilator5-ci-lite
make sim          # Verilator 5 offline build & smoke run
make lint         # --Wall warning gate
```
- Honest tool comparison (airhdl / PeakRDL / RgGen, 100% USD): [`docs/HONEST_TOOL_COMPARISON.md`](docs/HONEST_TOOL_COMPARISON.md)
- Release integrity verification: `sha256sum -c SHA256SUMS.txt`
- Minimal Verilator 5 + cocotb + SVA demo & sample audit (100% offline): [`examples/axi4_stream_sva_lite/`](examples/axi4_stream_sva_lite/) · [`benchmarks/open_rtl_signoff/`](benchmarks/open_rtl_signoff/) · [Sample APB3/AXI4-Lite Audit Report](https://dev-automation-portfolio.pages.dev/sample_apb3_axi4lite_audit_report_en?utm_source=github&utm_medium=readme_top&utm_campaign=consulting_q1_2027)


[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)
[![Verilator](https://img.shields.io/badge/Verilator-5.020%2B-brightgreen.svg)](https://verilator.org/)
[![cocotb](https://img.shields.io/badge/cocotb-1.9.2-blueviolet.svg)](https://www.cocotb.org/)

**Minimal MIT-licensed starter kit for Verilator 5 + cocotb CI verification and reproducible C++ throughput benchmarking.**

Get a zero-warning Verilator 5 lint gate, a working cocotb APB3 smoke test, a GitHub Actions Ubuntu CI workflow, and a standalone C++ throughput benchmark running in under 60 seconds—with zero commercial EDA simulator licenses.

> **Need production-ready AXI4 / SG-DMA / CDC / SVA CI verification out of the box?**
> Skip 2–3 weeks of boilerplate with our zero-daemon, Verilator 5.020-verified commercial suites (all priced **under $500** for instant corporate card approval):
> - **All-in-One Bundle ($199 Solo / $499 Corporate — unlimited internal CI runners):** [Checkout on Gumroad](https://bikabun.gumroad.com/l/egoafz?utm_source=github&utm_medium=readme_top&utm_campaign=all_in_one_bundle)
> - **Pro #3 — `rtl-verify Pro` (SVA/Coverage CI Audit Suite, $149 / $399):** [Benchmarks & LP](https://dev-automation-portfolio.pages.dev/rtl_verify_pro_en?utm_source=github&utm_medium=readme_top&utm_campaign=rtl_verify_pro) · [Gumroad](https://bikabun.gumroad.com/l/uojpe?utm_source=github&utm_medium=readme_top&utm_campaign=rtl_verify_pro)
> - **Pro #2 — AXI4-Stream + SG-DMA + CDC Suite ($149 / $349):** [LP](https://dev-automation-portfolio.pages.dev/axi4_stream_dma_pro_en?utm_source=github&utm_medium=readme_top&utm_campaign=axi4s_dma_pro) · [Gumroad](https://bikabun.gumroad.com/l/hystft?utm_source=github&utm_medium=readme_top&utm_campaign=axi4s_dma_pro)
> - **Pro #1 — AXI4-Lite/APB3 CI Framework ($99 / $249):** [LP](https://dev-automation-portfolio.pages.dev/verilator_ci_framework_en?utm_source=github&utm_medium=readme_top&utm_campaign=verilator_ci_pro) · [Gumroad](https://bikabun.gumroad.com/l/vorwzn?utm_source=github&utm_medium=readme_top&utm_campaign=verilator_ci_pro)
> - **Spot RTL Audit & CI Setup ($299, 2 slots, best-effort 5–7 business days):** [Gumroad](https://bikabun.gumroad.com/l/qgnhky?utm_source=github&utm_medium=readme_top&utm_campaign=spot_audit_en)
> - **Companion Offline Tool — RegMap Local Studio v1.0 (Air-Gapped Single-HTML Register Auditor, Pro $39 / Free $0+):** [Pro ($39)](https://bikabun.gumroad.com/l/jxsoev?utm_source=github&utm_medium=readme_top&utm_campaign=regmap_studio_en) · [Team ($149)](https://bikabun.gumroad.com/l/oajnuf?utm_source=github&utm_medium=readme_top&utm_campaign=regmap_studio_team_en) · [Free ($0+)](https://bikabun.gumroad.com/l/zepef?utm_source=github&utm_medium=readme_top&utm_campaign=regmap_studio_free_en)


---


## Open RTL Sign-Off Benchmark Corpus (Zero-AI, 100% Offline)

Reproducible baseline measurements using Verilator 5 + Yosys + SymbiYosys (Bitwuzla) + SARIF 2.1.0 with **zero cloud LLMs and zero external API calls**:

| Target OSS IP (Commit) | Scope | Scan Time | Raw Findings | Verified Real Issues | Formal (depth=20, Bitwuzla) | Full Write-Up |
| :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `alexforencich/verilog-axis` | 31 RTL files | < 20s | 27 warnings | Triaged (idioms separated) | Auto-bound SVA BMC + Cover PASS | [Dev.to Report](https://dev.to/bikabun09/auditing-alex-forencichs-verilog-axis-offline-31-files-27-lint-warnings-auto-bound-formal-4io5) |
| `alexforencich/verilog-ethernet` (`77320a9`) | 98 RTL files | 60.9s | 352 (2 err / 350 warn) | **4 substantive** (`ssio_sdr_in_diff.v:104`, `ptp_td_leaf.v:164`, `ptp_td_rel2tod.v:127`) / 348 `PINMISSING` FPs | `eth_axis_rx` 1.58s PASS, `eth_axis_tx` 0.63s PASS, `eth_arb_mux` 0.54s PASS w/ `--extra-rtl`; `arp` hit Yosys `lfsr.v:273` unroll cap (tool FP) | [Dev.to Report](https://dev.to/bikabun09/auditing-alex-forencichs-verilog-ethernet-offline-98-files-352-lint-findings-triaged-down-to-4-1ca1) |
| `pulp-platform/common_cells` (`7bc4cf9`) | 170 SV files | Probe | 414 | Requires Bender `+incdir+` filelist (`assertions.svh`) | Standalone boundary documented | Included in Ethernet report |

- **1-Page `< $500` Corporate Expense & Air-Gap InfoSec Sheet**: [Download `.txt`](https://dev-automation-portfolio.pages.dev/assets/corporate_expense_airgap_kit.txt)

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

## Free OSS Lite vs. Commercial Pro Suites

`verilator5-ci-lite` gives you a clean, MIT-licensed starting point. Building production-grade bus VIPs, Verilator 5.020 SVA negative-test gates, multi-clock CDC verification, and LCOV CI pipelines from scratch typically consumes **2–3 engineering weeks ($10,000+ USD in senior DV labor)**.

Both commercial tiers are priced **under $500 USD** for frictionless **corporate credit card instant approval**, include **unlimited internal CI/CD runners** (Corporate tier), and support **async PO / Corporate Invoice** workflows with zero license daemons or telemetry:

| Capability | Free OSS Lite (`verilator5-ci-lite`) | Pro #1: AXI4-Lite/APB3 CI Framework (`$99` Solo / `$249` Corp) | Pro #2: AXI4-Stream + SG-DMA + Multi-Clock CDC Suite (`$149` Solo / `$349` Corp) |
|---|---|---|---|
| **License & CI Seats** | MIT (Free, OSS) | **Solo ($99)**: 1 engineer<br>**Corp ($249)**: team + **unlimited internal CI runners**, Invoice/PO ready | **Solo ($149)**: 1 engineer<br>**Corp ($349)**: **unlimited team & internal CI runners**, royalty-free RTL, Invoice/PO ready |
| **RTL & Bus Architecture** | 0-wait APB3 reg slave | AXI4-Lite ↔ Dual-APB3 Bridge + CSR + Variable-Wait Fault Slave | **Chained Scatter-Gather DMA** (async AW/W AXI4-Lite CSR, fractional `TKEEP`/`TLAST`, W1C error IRQ) + **2-FF Gray Async CDC FIFO** + **Rollback + 0-Bubble Skid Packet FIFO** |
| **Verification & Scoreboard** | 1 basic cocotb smoke test | AXI4-Lite Master VIP + Golden Scoreboard + multi-seed stress | **Bi-directional non-integer clock ratio & phase-drift cocotb suite** (`120` pkts / `59,140 B`, `22,561`-cycle CDC stalls, bit-exact Golden Scoreboard) |
| **Native SVA & Negative Suite** | Not included | 8-rule SVA-compat checker + 8/8 automated fault injection | **Verilator 5.020 native concurrent SVA (`--assert`)** + **11/11 `+define+BUG_*` runtime-verified negative regressions** (0 false positives) |
| **Coverage & Telemetry** | 3-point C++ bench | Multi-run `.dat` merge → LCOV `.info` CI gate (96.5% line cov) | Automated primary telemetry JSON (`cycles_per_sec`, stream efficiency, rollback & SVA matrix) |

### Commercial Pro Licensing & Corporate Procurement (<$500 Instant Card / Invoice)

- **Pro #1 — AXI4-Lite/APB3 Production CI Framework ($99 Solo / $249 Corporate USD):** [Landing Page & Benchmarks](https://dev-automation-portfolio.pages.dev/verilator_ci_framework_en?utm_source=github&utm_medium=readme&utm_campaign=verilator_ci_pro) · [Direct Gumroad Checkout (Solo $99 / Corp $249)](https://bikabun.gumroad.com/l/vorwzn?utm_source=github&utm_medium=readme&utm_campaign=verilator_ci_pro)
- **Pro #2 — AXI4-Stream + SG-DMA + Multi-Clock CDC Suite ($149 Solo / $349 Corporate USD):** [Landing Page & Benchmarks](https://dev-automation-portfolio.pages.dev/axi4_stream_dma_pro_en?utm_source=github&utm_medium=readme&utm_campaign=axi4s_dma_pro) · [Direct Gumroad Checkout (Solo $149 / Corp $349)](https://bikabun.gumroad.com/l/hystft?utm_source=github&utm_medium=readme&utm_campaign=axi4s_dma_pro)
- **Pro #3 — `rtl-verify Pro` (SVA/Coverage CI Audit Suite, $149 Solo / $399 Corporate USD):** [Landing Page & Benchmarks](https://dev-automation-portfolio.pages.dev/rtl_verify_pro_en?utm_source=github&utm_medium=readme&utm_campaign=rtl_verify_pro) · [Direct Gumroad Checkout (Solo $149 / Corp $399)](https://bikabun.gumroad.com/l/uojpe?utm_source=github&utm_medium=readme&utm_campaign=rtl_verify_pro)
- **All-in-One Bundle — Pro #1 + Pro #2 ($199 Solo — save $49 / $499 Corporate — save $99 USD):** [Direct Gumroad Checkout (Solo $199 / Corp $499)](https://bikabun.gumroad.com/l/egoafz?utm_source=github&utm_medium=readme&utm_campaign=all_in_one_bundle) *(stays under $500 corporate card threshold, unlimited internal CI runners)*
- **Spot RTL Audit & Verilator 5 CI Setup ($299 USD, 2 slots, best-effort 5–7 business days):** [Direct Gumroad Checkout ($299)](https://bikabun.gumroad.com/l/qgnhky?utm_source=github&utm_medium=readme&utm_campaign=spot_audit_en)
- **Companion Offline Tool — RegMap Local Studio v1.0 (Single-HTML Register Auditor, `CSP: connect-src 'none'`, standalone from Verilator CI):** [Pro ($39 USD — SystemRDL/UVM RAL/Markdown/PDF)](https://bikabun.gumroad.com/l/jxsoev?utm_source=github&utm_medium=readme&utm_campaign=regmap_studio_en) · [Free ($0+ — AUD-001–005/SVG/C header)](https://bikabun.gumroad.com/l/zepef?utm_source=github&utm_medium=readme&utm_campaign=regmap_studio_free_en)
- **Async Corporate USD Invoice / PO Request (Zero Sales Calls):** [Open USD License Order Form](https://github.com/bikabun09/verilator5-ci-lite/issues/new?template=usd_license_order.yml)

---

## License

This repository (`verilator5-ci-lite`) is released under the [MIT License](LICENSE).
## Open Source Lite vs. Commercial Offline Suite

| Capability | `verilator5-ci-lite` (Free OSS) | Commercial Offline Suite (`$249–$499 USD`) |
| :--- | :--- | :--- |
| Protocol / SVA Coverage | 1 minimal starter example | 9 clean-room SVA checkers (`bmc` & `cover` verified) |
| Bug-Injection Verification | Manual | Negative fault-injection (`8/8` Pro #1, `11/11` Pro #2) |
| SARIF 2.1.0 Code Scanning | Sample only (`benchmarks/open_rtl_signoff/`) | Native CLI generation + HTML/Markdown reports |
| Supply-Chain Integrity | Git repo | `SHA256SUMS-v1.0.1.txt` + `RELEASE_MANIFEST.json` |
| Expense & Procurement | N/A | 1-Page <$500 Card Kit & Itemized Receipt |

- **Benchmark Harness**: [`benchmarks/open_rtl_signoff/`](benchmarks/open_rtl_signoff/README.md)
- **Live Browser Demo**: [RegMap Local Studio (Offline)](https://dev-automation-portfolio.pages.dev/regmap_studio_en?utm_source=github_verilator5_ci_lite&utm_medium=readme&utm_campaign=regmap_studio)
- **Case Study (98-file audit)**: [verilog-ethernet Offline Audit](https://dev-automation-portfolio.pages.dev/case_study_verilog_ethernet_audit_en?utm_source=github_verilator5_ci_lite&utm_medium=readme&utm_campaign=case_study)
- **Corporate Expense Kit (<$500)**: [docs/CORPORATE_EXPENSE_JUSTIFICATION.md](docs/CORPORATE_EXPENSE_JUSTIFICATION.md)
- **All-in-One Corporate Bundle ($499 USD)**: https://bikabun.gumroad.com/l/egoafz?utm_source=github_verilator5_ci_lite&utm_medium=readme&utm_campaign=all_in_one_corp

## SARIF 2.1.0 Code Scanning & `.vlt` Waiver Templates

- Self-hosted template: `templates/offline-verilator-sarif-template.yml`
- Starter waiver policy: `templates/verilator_waivers_starter.vlt`
- Setup guide: `docs/GITHUB_ACTIONS_SARIF_GUIDE.md`
- Free browser log &rarr; SARIF converter: [verilator_sarif_viewer_en](https://dev-automation-portfolio.pages.dev/verilator_sarif_viewer_en?utm_source=github&utm_medium=verilator5_ci_lite&utm_campaign=readme)
- Turnkey commercial offline suite ($199 / $499 USD): [All-in-One Air-Gapped RTL Bundle](https://dev-automation-portfolio.pages.dev/all_in_one_bundle_en?utm_source=github&utm_medium=verilator5_ci_lite&utm_campaign=readme_bundle)

## AXI4-Stream Handshake SVA Lite

- Working example: `examples/axi4_stream_sva_lite/` (`axis_handshake_sva.sv`, `Makefile`, `README.md`)
- Free CDC / `.vlt` generator: [cdc_fifo_bug_triage_en](https://dev-automation-portfolio.pages.dev/cdc_fifo_bug_triage_en?utm_source=github&utm_medium=verilator5_ci_lite&utm_campaign=readme)
- `verilog-axis` 31-file audit: [case_study_verilog_axis_formal_en](https://dev-automation-portfolio.pages.dev/case_study_verilog_axis_formal_en?utm_source=github&utm_medium=verilator5_ci_lite&utm_campaign=readme)
- AXI4-Stream DMA Pro ($149 / $349 USD): [Gumroad](https://bikabun.gumroad.com/l/hystft?utm_source=github&utm_medium=verilator5_ci_lite&utm_campaign=readme)

## APB3 CSR Lite Example & RegMap Comparison
- Run `make -C examples/apb3_regmap_csr_lite` to verify CTRL readback and unmapped `PSLVERR`.
- See [`docs/REGMAP_GENERATOR_COMPARISON.md`](docs/REGMAP_GENERATOR_COMPARISON.md) for offline USD tool trade-offs.

---

**Need hands-on air-gapped help?** Book an **OSS RTL Health Check ($300–$450 USD, 2–3 days)** or **Turnkey Offline CI Harness ($900–$1,200 USD, 5–7 days)** — mutual standard NDA welcome, zero cloud uploads: [Sample Report & Methodology](https://dev-automation-portfolio.pages.dev/sample_apb3_axi4lite_audit_report_en?utm_source=github&utm_medium=readme_footer&utm_campaign=consulting_q1_2027) · [Async Request / Inquiry](https://github.com/bikabun09/verilator5-ci-lite/issues/new?template=usd_license_order.yml)

## Zero-Bubble AXI4-Stream Skid Buffer Lite (`examples/axi4s_skid_buffer_lite/`)
- Run `make -C examples/axi4s_skid_buffer_lite` (Verilator 5.020 verified: `PASS: axi4s_skid_buffer_lite verified 50000 beats in 83229 cycles (full_rate_bubbles=0)`).
- Need multi-clock CDC, SG-DMA, and 11/11 negative fault-injection? See [AXI4-Stream DMA Pro ($149 / $349 USD)](https://bikabun.gumroad.com/l/hystft?utm_source=github&utm_medium=readme_skid&utm_campaign=axi4s_dma_pro) or [All-in-One Bundle ($199 / $499 USD)](https://bikabun.gumroad.com/l/egoafz?utm_source=github&utm_medium=readme_skid&utm_campaign=all_in_one_bundle).

## Verilator 5 Compatible SVA & Negative Regression (`examples/sva_compat_macros_lite/`)
- Run `make -C examples/sva_compat_macros_lite` to verify both clean `PASS` and injected `BUG_DROP_ACK` caught (`EXPECTED_FAIL_VERIFIED`).
- Air-gapped / InfoSec policy & 100% USD corporate procurement: [`SECURITY.md`](SECURITY.md).

- **cocotb UART Scoreboard (Verilator 5 + fault injection CI)**: [![cocotb UART Scoreboard CI](https://github.com/bikabun09/verilator5-ci-lite/actions/workflows/cocotb_uart.yml/badge.svg)](https://github.com/bikabun09/verilator5-ci-lite/actions/workflows/cocotb_uart.yml) — [`examples/cocotb_uart_scoreboard_lite/`](https://github.com/bikabun09/verilator5-ci-lite/tree/main/examples/cocotb_uart_scoreboard_lite)
