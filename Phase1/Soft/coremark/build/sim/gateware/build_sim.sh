rm -rf obj_dir/
make -C . -f /home/luanzd/Research/ChipV/litex_base/litex/litex/build/sim/core/Makefile CC_SRCS="--cc /home/luanzd/Research/ChipV/litex_base/pythondata-cpu-vexriscv/pythondata_cpu_vexriscv/verilog/VexRiscv.v --cc /home/luanzd/Research/ChipV/Phase1/Soft/coremark/build/sim/gateware/sim.v " THREADS=4 OPT_LEVEL=O3
