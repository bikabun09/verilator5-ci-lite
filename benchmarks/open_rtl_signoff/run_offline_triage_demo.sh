#!/usr/bin/env bash
set -euo pipefail
# Deterministic offline Verilator 5 lint triage helper (Zero-AI, zero network calls)
TARGET_DIR="${1:-./rtl}"
OUT_DIR="${2:-./out_triage}"
mkdir -p "$OUT_DIR"

if ! command -v verilator >/dev/null 2>&1; then
  echo "INFO: verilator not found in PATH; inspect sample_audit_output.sarif.json for expected SARIF 2.1.0 schema."
  exit 0
fi

echo "Running offline Verilator 5 lint-only scan on: $TARGET_DIR"
find "$TARGET_DIR" -type f \( -name "*.v" -o -name "*.sv" \) | sort > "$OUT_DIR/files.list"
FILE_COUNT=$(wc -l < "$OUT_DIR/files.list")
echo "Discovered $FILE_COUNT RTL files."

verilator --lint-only -Wall -Wno-PINMISSING -f /dev/null $(cat "$OUT_DIR/files.list") > "$OUT_DIR/verilator_lint.log" 2>&1 || true
echo "Summary written to: $OUT_DIR/verilator_lint.log"
