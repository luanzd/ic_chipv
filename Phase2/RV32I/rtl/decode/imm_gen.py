# rtl/decode/imm_gen.py
from migen import *
from rtl.isa_config import *

class ImmGen(Module):
    """
    Gerador de Imediatos RV32I — todos os 5 formatos de encoding.

    Referência de encoding (Vol I, Unprivileged ISA, Tabela 2.4):
      I-type: inst[31:20]                                (12 bits + sign-ext)
      S-type: inst[31:25] | inst[11:7]                   (12 bits + sign-ext)
      B-type: inst[31]|inst[7]|inst[30:25]|inst[11:8]|0 (13 bits + sign-ext)
      U-type: inst[31:12] | 12'b0                        (32 bits, sem sign-ext adicional)
      J-type: inst[31]|inst[19:12]|inst[20]|inst[30:21]|0 (21 bits + sign-ext)
    """
    def __init__(self):
        self.inst    = Signal(32)
        self.opcode  = Signal(7)
        self.imm_out = Signal((XLEN, True))  # Saída com sinal (signed)

        imm_i = Signal((32, True))
        imm_s = Signal((32, True))
        imm_b = Signal((32, True))
        imm_u = Signal(32)
        imm_j = Signal((32, True))

        self.comb += [
            # --- I-type: sign_ext(inst[31:20]) ---
            imm_i.eq(Cat(self.inst[20:32], Replicate(self.inst[31], 20))),

            # --- S-type: sign_ext({inst[31:25], inst[11:7]}) ---
            imm_s.eq(Cat(self.inst[7:12], self.inst[25:32], Replicate(self.inst[31], 20))),

            # --- B-type: sign_ext({inst[31],inst[7],inst[30:25],inst[11:8],1'b0}) ---
            # Bit 0 é SEMPRE 0 — instruções RISC-V são alinhadas a 2 ou 4 bytes.
            # O imediato já representa o offset em bytes; NÃO é necessário shift.
            imm_b.eq(Cat(
                0,                          # imm[0]  = 0 (implícito no encoding)
                self.inst[8:12],            # imm[4:1]
                self.inst[25:31],           # imm[10:5]
                self.inst[7],               # imm[11]
                Replicate(self.inst[31], 20) # sign extension de imm[12]
            )),

            # --- U-type: {inst[31:12], 12'b0} — sem extensão de sinal extra ---
            imm_u.eq(Cat(Replicate(0, 12), self.inst[12:32])),

            # --- J-type: sign_ext({inst[31],inst[19:12],inst[20],inst[30:21],1'b0}) ---
            imm_j.eq(Cat(
                0,                          # imm[0]  = 0
                self.inst[21:31],           # imm[10:1]
                self.inst[20],              # imm[11]
                self.inst[12:20],           # imm[19:12]
                Replicate(self.inst[31], 12) # sign extension de imm[20]
            )),

            # --- Seleção pelo Opcode ---
            If((self.opcode == OP_LOAD) | (self.opcode == OP_IMM) | (self.opcode == OP_JALR),
                self.imm_out.eq(imm_i)
            ).Elif(self.opcode == OP_STORE,
                self.imm_out.eq(imm_s)
            ).Elif(self.opcode == OP_BRANCH,
                self.imm_out.eq(imm_b)
            ).Elif((self.opcode == OP_LUI) | (self.opcode == OP_AUIPC),
                self.imm_out.eq(imm_u)
            ).Elif(self.opcode == OP_JAL,
                self.imm_out.eq(imm_j)
            ).Else(
                self.imm_out.eq(0)
            )
        ]
