TOP     = soc_top
ROM_FILE ?= test_simple.hex
SRCS    = src/soc_top.sv src/core.sv src/core/*.sv src/mem/*.sv src/pipeline_regs/*.sv src/sim/*.sv
TB      = sim/tb_top.cpp

.PHONY: run wave clean

run:
	verilator --sv --cc --exe --build --trace \
		-Isrc -Isrc/core \
	    --top-module $(TOP) $(SRCS) $(TB) \
	    --Mdir sim/obj_dir
		./sim/obj_dir/V$(TOP) +ROM_FILE=tests/$(ROM_FILE)

# 如需 VCD 波形，使用 make run-vcd
run-vcd:
	verilator --sv --cc --exe --build --trace \
		-Isrc -Isrc/core \
	    --top-module $(TOP) $(SRCS) $(TB) \
	    -DDUMP_VCD \
	    --Mdir sim/obj_dir
		./sim/obj_dir/V$(TOP) +ROM_FILE=tests/$(ROM_FILE)

wave:
	gtkwave soc_top.vcd &

clean:
	rm -rf sim/obj_dir soc_top.vcd
