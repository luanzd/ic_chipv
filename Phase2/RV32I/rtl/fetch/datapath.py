# meu_rv32i/rtl/fetch/datapath.py

from migen import *
from rtl.isa_config import *

from rtl.fetch.pc_reg  import PCReg
from rtl.fetch.add_pc4 import AddPC4
from rtl.fetch.mux_pc  import MuxPC

class FetchDatapath(Module):
    def __init__(self):
        # ==========================================
        # 1. PINOS DO ESTÁGIO
        # ==========================================
        # Entradas de Controle e Feedback (Vêm de outros estágios)
        self.stall         = Signal()
        self.pc_src        = Signal()
        self.branch_target = Signal(XLEN)

        # Entrada de Dados (Vem da Memória de Instruções externa)
        self.inst_mem_in   = Signal(32)

        # Saídas (Vão para a Memória e para o registrador IF/ID)
        self.pc_out        = Signal(XLEN) # Endereço atual (vai para a RAM/ROM)
        self.pc_4_out      = Signal(XLEN) # Vai para o IF/ID (usado no JAL/JALR)
        self.inst_out      = Signal(32)   # Instrução lida (vai para o IF/ID)

        # ==========================================
        # 2. INSTANCIAÇÃO DOS COMPONENTES
        # ==========================================
        self.submodules.pc_reg  = PCReg()
        self.submodules.add_pc4 = AddPC4()
        self.submodules.mux_pc  = MuxPC()

        # ==========================================
        # 3. LIGAÇÕES (Wiring)
        # ==========================================
        self.comb += [
            # 1. Ligações do PC_Reg
            self.pc_reg.stall.eq(self.stall),
            self.pc_reg.pc_next.eq(self.mux_pc.pc_next),

            # 2. Ligações do AddPC4
            self.add_pc4.pc_in.eq(self.pc_reg.pc_out),

            # 3. Ligações do MuxPC
            self.mux_pc.pc_src.eq(self.pc_src),
            self.mux_pc.branch_target.eq(self.branch_target),
            self.mux_pc.pc_4.eq(self.add_pc4.pc_out),

            # 4. Saídas do Estágio
            self.pc_out.eq(self.pc_reg.pc_out),       # Endereço para pedir a instrução
            self.pc_4_out.eq(self.add_pc4.pc_out),    # Envia PC+4 para o próximo estágio
            self.inst_out.eq(self.inst_mem_in)        # Apenas faz o repasse do fio da RAM
        ]
