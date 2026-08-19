# rtl/decode/hazard_branch.py
from migen import *
from rtl.isa_config import *

class HazardBranchUnit(Module):
    """
    Unidade de Detecção de Hazard e Controle de Branch.

    STALL (Load-Use Data Hazard):
      Condição padrão Patterson & Hennessy §4.8:
        stall = ex_mem_read AND ex_rd != 0
                AND (ex_rd == id_rs1 OR ex_rd == id_rs2)
      Onde ex_* = saídas do registrador ID/EX (instrução no estágio EX).
            id_* = endereços decodificados no estágio ID.

    BRANCH (resolvido no estágio ID):
      Suporta todos os 6 tipos de branch RV32I usando funct3.
    """
    def __init__(self):
        # --- Entradas para Detecção de Load-Use Hazard ---
        self.ex_mem_read = Signal()    # ID/EX.MemRead (sinal de controle direto)
        self.ex_rd       = Signal(5)   # ID/EX.RegisterRd
        self.id_rs1      = Signal(5)   # IF/ID.RegisterRs1 (do Decoder)
        self.id_rs2      = Signal(5)   # IF/ID.RegisterRs2 (do Decoder)

        # --- Entradas para Decisão de Branch ---
        self.ifid_op    = Signal(7)    # Opcode da instrução em ID
        self.funct3     = Signal(3)    # funct3 da instrução em ID
        self.rs1_data   = Signal(XLEN) # Valor de rs1 (do Register File)
        self.rs2_data   = Signal(XLEN) # Valor de rs2 (do Register File)

        # --- Saídas ---
        self.stall      = Signal()
        self.takebranch = Signal()

        rs1_s = Signal((XLEN, True))
        rs2_s = Signal((XLEN, True))

        self.comb += [
            rs1_s.eq(self.rs1_data),
            rs2_s.eq(self.rs2_data),

            # ---- STALL: Load-Use Hazard ----
            self.stall.eq(
                self.ex_mem_read &
                (self.ex_rd != 0) &
                ((self.ex_rd == self.id_rs1) | (self.ex_rd == self.id_rs2))
            ),

            # ---- BRANCH: Todos os 6 tipos RV32I ----
            If(self.ifid_op == OP_BRANCH,
                If(self.funct3 == 0b000,    # BEQ
                    self.takebranch.eq(self.rs1_data == self.rs2_data)
                ).Elif(self.funct3 == 0b001, # BNE
                    self.takebranch.eq(self.rs1_data != self.rs2_data)
                ).Elif(self.funct3 == 0b100, # BLT  (signed)
                    self.takebranch.eq(rs1_s < rs2_s)
                ).Elif(self.funct3 == 0b101, # BGE  (signed)
                    self.takebranch.eq(rs1_s >= rs2_s)
                ).Elif(self.funct3 == 0b110, # BLTU (unsigned)
                    self.takebranch.eq(self.rs1_data < self.rs2_data)
                ).Elif(self.funct3 == 0b111, # BGEU (unsigned)
                    self.takebranch.eq(self.rs1_data >= self.rs2_data)
                ).Else(
                    self.takebranch.eq(0)
                )
            ).Else(
                self.takebranch.eq(0)
            )
        ]