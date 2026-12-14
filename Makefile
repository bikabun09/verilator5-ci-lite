# SPDX-License-Identifier: MIT
.PHONY: help lint test bench clean

RTL_SRCS      := rtl/apb3_lite_regs.sv
BENCH_SRC     := bench/apb3_bench_main.cpp
BENCH_TX_NOFST ?= 1000000
BENCH_TX_FST   ?= 100000

help:
	@echo "Targets:"
	@echo "  make lint   - Run Verilator 5 -Wall --assert zero-warning lint check"
	@echo "  make test   - Run cocotb APB3 smoke test (set WAVES=1 for FST trace)"
	@echo "  make bench  - Build and run C++ throughput benchmarks (FST OFF vs ON)"
	@echo "  make clean  - Remove generated build and simulation artifacts"

lint:
	verilator --lint-only -Wall --assert $(RTL_SRCS)
	@echo "LINT_PASS: $(RTL_SRCS) clean with -Wall --assert"

test:
	$(MAKE) -C tb

bench:
	@set -e; \
	rm -rf bench/obj_t1_fst0 bench/obj_t1_fst1 bench/obj_t2_fst0 bench/trace_*.fst; \
	echo "=== Verilator 5 C++ APB3 Throughput Benchmark ==="; \
	verilator --version; \
	run_case() { \
		tag="$$1"; th="$$2"; fst="$$3"; ntx="$$4"; \
		mdir="$(CURDIR)/bench/obj_$$tag"; \
		fst_flags=""; fst_file="$(CURDIR)/bench/trace_$$tag.fst"; \
		if [ "$$fst" = "1" ]; then fst_flags="--trace-fst --trace-structs -CFLAGS -DENABLE_FST"; fi; \
		t0=$$(date +%s.%N); \
		verilator --cc --exe --build --build-jobs 0 --O3 --threads "$$th" \
			--Mdir "$$mdir" --top-module apb3_lite_regs -Wall -Wno-UNOPTTHREADS \
			$$fst_flags $(CURDIR)/$(RTL_SRCS) $(CURDIR)/$(BENCH_SRC) >/dev/null; \
		t1=$$(date +%s.%N); \
		build_s=$$(awk -v a="$$t0" -v b="$$t1" 'BEGIN { printf "%.3f", b - a }'); \
		out=$$("$$mdir/Vapb3_lite_regs" "$$ntx" "$$th" "$$fst_file"); \
		fst_mb="0.00"; \
		if [ "$$fst" = "1" ] && [ -f "$$fst_file" ]; then \
			fst_mb=$$(stat -c%s "$$fst_file" | awk '{ printf "%.2f", $$1 / (1024 * 1024) }'); \
		fi; \
		echo "BENCH_RESULT tag=$$tag build_s=$$build_s fst_mb=$$fst_mb $$out"; \
	}; \
	run_case t1_fst0 1 0 $(BENCH_TX_NOFST); \
	run_case t1_fst1 1 1 $(BENCH_TX_FST); \
	run_case t2_fst0 2 0 $(BENCH_TX_NOFST)

clean:
	$(MAKE) -C tb clean 2>/dev/null || true
	rm -rf tb/sim_build tb/results.xml tb/__pycache__ bench/obj_* bench/*.fst bench/*.vcd
