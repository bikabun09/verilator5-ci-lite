# SPDX-License-Identifier: MIT
SIM ?= verilator
TOPLEVEL_LANG ?= verilog

PWD := $(shell pwd)
RTL_DIR := $(PWD)/../rtl

VERILOG_SOURCES += $(RTL_DIR)/apb3_lite_regs.sv
TOPLEVEL := apb3_lite_regs
MODULE ?= test_apb3_smoke

EXTRA_ARGS += --assert -Wall
ifeq ($(WAVES),1)
EXTRA_ARGS += --trace-fst --trace-structs
endif

export PYTHONPATH := $(PWD):$(PYTHONPATH)

COCOTB_CONFIG ?= cocotb-config
include $(shell $(COCOTB_CONFIG) --makefiles)/Makefile.sim
