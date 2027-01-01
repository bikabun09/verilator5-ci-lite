# Security, Air-Gapped Operation & Procurement Policy

## Zero-Telemetry & 100% Offline Guarantee
- **No network calls**: All verification targets (`make lint`, `make test`, `make bench`, and commercial `rtl-verify Pro` suites) run 100% locally with zero telemetry, zero license daemons, and zero cloud uploads.
- **No external LLM APIs**: Deterministic checks are performed strictly by open-source EDA tools (Verilator 5, cocotb, Yosys, SymbiYosys). Your RTL never leaves your workstation or air-gapped CI runner.
- **Integrity Verification**: Commercial release archives include `SHA256SUMS.txt` and `RELEASE_MANIFEST.json` for reproducible supply-chain checks (`sha256sum -c SHA256SUMS.txt`).

## Corporate Procurement & USD Licensing
- All commercial suites are licensed in **100% USD** under the **$500 USD** corporate card threshold for fast procurement:
  - **Pro #1 — AXI4-Lite/APB3 CI Framework:** $99 Solo / $249 Corporate USD
  - **Pro #2 — AXI4-Stream + SG-DMA + CDC Suite:** $149 Solo / $349 Corporate USD
  - **Pro #3 — `rtl-verify Pro` (SVA/Coverage CI Audit Suite):** $149 Solo / $399 Corporate USD
  - **All-in-One Bundle (Pro #1 + Pro #2):** $199 Solo / $499 Corporate USD (unlimited internal CI runners)
- Async corporate invoice / PO inquiries: open an issue using the [`usd_license_order.yml`](.github/ISSUE_TEMPLATE/usd_license_order.yml) template.

## Reporting a Vulnerability
Please report security issues or reproducible false-negative verification findings via GitHub Issues (do **not** attach proprietary or NDA-covered RTL).
