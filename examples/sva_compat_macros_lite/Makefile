VERILATOR ?= verilator
SV_SRC    := sva_compat_demo.sv
TB_SRC    := tb_sva_compat.cpp

.PHONY: all lint pass bug clean
all: lint pass bug

lint:
	$(VERILATOR) --lint-only -Wall --assert $(SV_SRC)

pass:
	$(VERILATOR) --cc --exe --build -Wall --assert --Mdir obj_pass $(SV_SRC) $(TB_SRC)
	./obj_pass/Vsva_compat_demo

bug:
	$(VERILATOR) --cc --exe --build -Wall --assert -DBUG_DROP_ACK --Mdir obj_bug $(SV_SRC) $(TB_SRC)
	@./obj_bug/Vsva_compat_demo; rc=$$?; if [ $$rc -ne 0 ]; then echo "EXPECTED_FAIL_VERIFIED: BUG_DROP_ACK caught (rc=$$rc)"; exit 0; else echo "UNEXPECTED_PASS"; exit 1; fi

clean:
	rm -rf obj_pass obj_bug
