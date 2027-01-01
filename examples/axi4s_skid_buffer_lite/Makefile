VERILATOR ?= verilator
SV_SRC    := axi4s_skid_buffer_lite.sv
TB_SRC    := tb_skid_buffer.cpp
OBJ_DIR   := obj_dir

.PHONY: all lint test clean
all: lint test

lint:
	$(VERILATOR) --lint-only -Wall --assert $(SV_SRC)

test:
	$(VERILATOR) --cc --exe --build -Wall --assert --Mdir $(OBJ_DIR) $(SV_SRC) $(TB_SRC)
	./$(OBJ_DIR)/Vaxi4s_skid_buffer_lite

clean:
	rm -rf $(OBJ_DIR)
