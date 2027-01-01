SIM ?= verilator
TOPLEVEL_LANG ?= verilog
VERILOG_SOURCES += $(PWD)/uart_tx.sv
TOPLEVEL = uart_tx
COCOTB_TEST_MODULES = test_uart_scoreboard
MODULE = test_uart_scoreboard

EXTRA_ARGS += --assert -Wall -Wno-DECLFILENAME

ifneq ($(BUG),)
EXTRA_ARGS += -DBUG_CORRUPT_STOP
endif

include $(shell cocotb-config --makefiles)/Makefile.sim

.PHONY: lint test bug
test: sim

lint:
	verilator --lint-only -Wall --assert -Wno-DECLFILENAME uart_tx.sv

bug:
	@if $(MAKE) sim BUG=1 SIM_BUILD=sim_build_bug; then \
	  echo "FAIL: fault injection did not fail!"; exit 1; \
	else \
	  echo "PASS: BUG_CORRUPT_STOP caught by cocotb scoreboard"; \
	fi
