# GitHub Actions SARIF 2.1.0 & `.vlt` Waiver Guide

Run deterministic Verilator 5 linting on self-hosted or air-gapped runners and upload **SARIF 2.1.0** findings straight into GitHub Code Scanning.

1. Copy `templates/offline-verilator-sarif-template.yml` to `.github/workflows/`.
2. Copy `templates/verilator_waivers_starter.vlt` and document every intentional waiver by file and line.
3. Preview logs locally with zero uploads using the free browser converter:
   https://dev-automation-portfolio.pages.dev/verilator_sarif_viewer_en?utm_source=github&utm_medium=verilator5_ci_lite&utm_campaign=sarif_guide
4. For turnkey multi-repo CI, 9 SVA formal checkers (SymbiYosys + Bitwuzla), and SHA-256 manifests:
   https://dev-automation-portfolio.pages.dev/all_in_one_bundle_en?utm_source=github&utm_medium=verilator5_ci_lite&utm_campaign=bundle_corp
