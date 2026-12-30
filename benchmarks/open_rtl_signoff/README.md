# Open RTL Sign-Off Benchmark Matrix (Offline / Zero-AI)

Deterministic benchmark baseline executed with **Verilator 5.055 devel + Yosys 0.71 + SymbiYosys v0.71 + Bitwuzla 0.9.1** (zero cloud LLM, zero telemetry).

| Target Repository | Commit / Scope | Files | Raw Findings | Substantive Findings | Boundary Condition |
| :--- | :--- | ---: | ---: | ---: | :--- |
| `alexforencich/verilog-ethernet` | `77320a94` (`rtl/`) | 98 | 352 (`ERROR:1`, `PINNOTFOUND:1`, `BLKSEQ:2`, `PINMISSING:348`) | **4** (`ssio_sdr_in_diff.v:104`, `ptp_td_leaf.v:164`, `ptp_td_rel2tod.v:127`) | Full standalone scan in `60.9s` (`--workers 8`) |
| `pulp-platform/common_cells` | `7bc4cf92` (`src/`) | 170 | 414 (`ERROR:413`, `LATCH:1`) | — | Requires Bender/include flags (`assertions.svh` macros) |

## Files in this Harness
- `run_offline_triage_demo.sh` — reproducible offline lint/triage wrapper (`bash -n` verified).
- `sample_audit_output.sarif.json` — GitHub/GitLab Code Scanning compatible SARIF 2.1.0 sample (`json.tool` verified).

## Full Case Study & Commercial Offline Suite (USD Only)
- Case Study LP: https://dev-automation-portfolio.pages.dev/case_study_verilog_ethernet_audit_en?utm_source=github_verilator5_ci_lite&utm_medium=bench_readme&utm_campaign=case_study
- 1-Page <$500 Expense Kit: https://dev-automation-portfolio.pages.dev/corporate_justification_en?utm_source=github_verilator5_ci_lite&utm_medium=bench_readme&utm_campaign=expense_kit
- All-in-One Corporate Bundle ($499 USD): https://bikabun.gumroad.com/l/egoafz?utm_source=github_verilator5_ci_lite&utm_medium=bench_readme&utm_campaign=all_in_one_corp
