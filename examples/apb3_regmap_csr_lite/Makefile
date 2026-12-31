all:
	verilator --binary --timing -Wall --top-module tb_apb3_csr_lite apb3_csr_lite.sv tb_apb3_csr_lite.sv -o sim_apb3_csr
	./obj_dir/sim_apb3_csr
clean:
	rm -rf obj_dir
