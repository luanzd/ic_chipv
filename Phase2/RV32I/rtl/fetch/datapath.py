from migen import *
from rtl.isa_config import *
from rtl.fetch.pc_reg  import PCReg
from rtl.fetch.add_pc4 import AddPC4
from rtl.fetch.mux_pc  import MuxPC

class FetchDatapath(Module):
    def __init__(self):
        # --- Entradas de Controle ---
        self.stall         = Signal()
        self.pc_src        = Signal()
        self.branch_target = Signal(XLEN)

        # --- Entrada da Memória de Instruções ---
        self.inst_mem_in   = Signal(32)

        # --- SAÍDAS COMBINACIONAIS (Vão para o RegIfId) ---
        self.if_pc   = Signal(XLEN)
        self.if_pc4  = Signal(XLEN)
        self.if_inst = Signal(32)

        # --- Instanciação dos Submódulos ---
        self.submodules.pc_reg  = PCReg()
        self.submodules.add_pc4 = AddPC4()
        self.submodules.mux_pc  = MuxPC()

        # --- Fiação ---
        self.comb += [
            self.pc_reg.stall.eq(self.stall),
            self.pc_reg.pc_next.eq(self.mux_pc.pc_next),

            self.add_pc4.pc_in.eq(self.pc_reg.pc_out),

            self.mux_pc.pc_src.eq(self.pc_src),
            self.mux_pc.branch_target.eq(self.branch_target),
            self.mux_pc.pc_4.eq(self.add_pc4.pc_out),

            # Exportando os sinais limpos
            self.if_pc.eq(self.pc_reg.pc_out),
            self.if_pc4.eq(self.add_pc4.pc_out),
            self.if_inst.eq(self.inst_mem_in)
        ]