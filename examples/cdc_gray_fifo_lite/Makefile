.PHONY: sim clean
sim:
	verilator --binary --timing -Wall --top-module tb_cdc_gray_sync cdc_gray_sync.sv tb_cdc_gray_sync.sv -o Vcdc_gray_sync
	./obj_dir/Vcdc_gray_sync

clean:
	rm -rf obj_dir
