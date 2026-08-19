# rtl/exe/forwarding_unit.py
from migen import *
from rtl.isa_config import *

class ForwardingUnit(Module):
    """
    Unidade de Forwarding (Bypass) — Patterson & Hennessy §4.8.

    Implementa dois caminhos de bypass:
      MEM→EX: Quando EX/MEM.RegWrite e EX/MEM.Rd coincide com EX.Rs1 ou Rs2
      WB→EX : Quando MEM/WB.RegWrite e MEM/WB.Rd coincide com EX.Rs1 ou Rs2
              (MEM→EX tem prioridade sobre WB→EX)
    """
    def __init__(self):
        # --- Entradas do estágio EX (instrução atual) ---
        self.ex_rs1_addr = Signal(5)    # Endereço do rs1 (de reg_id_ex)
        self.ex_rs2_addr = Signal(5)    # Endereço do rs2 (de reg_id_ex)
        self.ex_rs1_data = Signal(XLEN) # Dado original do rs1 (do register file, via pipeline)
        self.ex_rs2_data = Signal(XLEN) # Dado original do rs2

        # --- Entradas do estágio MEM (EX/MEM register) ---
        self.mem_reg_write = Signal()
        self.mem_rd        = Signal(5)
        self.mem_alu_out   = Signal(XLEN)

        # --- Entradas do estágio WB (MEM/WB register) ---
        self.wb_reg_write  = Signal()
        self.wb_rd         = Signal(5)
        self.wb_data       = Signal(XLEN)  # Saída já selecionada do MuxWB

        # --- Saídas (dados corretos para alimentar a ULA) ---
        self.fwd_rs1 = Signal(XLEN)
        self.fwd_rs2 = Signal(XLEN)

        self.comb += [
            # --- Forwarding para A (rs1) ---
            If((self.mem_reg_write) & (self.mem_rd != 0) &
               (self.mem_rd == self.ex_rs1_addr),
                # Prioridade 1: MEM→EX
                self.fwd_rs1.eq(self.mem_alu_out)
            ).Elif((self.wb_reg_write) & (self.wb_rd != 0) &
                   (self.wb_rd == self.ex_rs1_addr),
                # Prioridade 2: WB→EX
                self.fwd_rs1.eq(self.wb_data)
            ).Else(
                self.fwd_rs1.eq(self.ex_rs1_data)
            ),

            # --- Forwarding para B (rs2) ---
            If((self.mem_reg_write) & (self.mem_rd != 0) &
               (self.mem_rd == self.ex_rs2_addr),
                self.fwd_rs2.eq(self.mem_alu_out)
            ).Elif((self.wb_reg_write) & (self.wb_rd != 0) &
                   (self.wb_rd == self.ex_rs2_addr),
                self.fwd_rs2.eq(self.wb_data)
            ).Else(
                self.fwd_rs2.eq(self.ex_rs2_data)
            )
        ]