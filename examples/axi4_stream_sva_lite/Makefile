VERILATOR ?= verilator
SV_FILE   := axis_handshake_sva.sv

.PHONY: lint
lint:
	$(VERILATOR) --lint-only -Wall --assert $(SV_FILE)
