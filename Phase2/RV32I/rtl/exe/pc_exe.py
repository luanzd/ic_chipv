from migen import *
from rtl.isa_config import *

class ALUControl(Module):
    """
    Decodificador de Controle da ULA — RISC-V RV32I.
    Entradas:
      alu_op[1:0] : Sinal de 2 bits vindo da Unidade de Controle principal.
                    00 = Load/Store  (ULA soma endereço)
                    01 = Branch      (ULA subtrai para comparar)
                    10 = R-type / I-type aritmético (usa funct3 + bit30)
      func_code[3:0]: {inst[30], funct3[2:0]}
    Saída:
      alu_ctl[3:0]: Seleciona a operação na ULA.
    """
    def __init__(self):
        self.alu_op    = Signal(2)
        self.func_code = Signal(4)  # 4 bits: {inst[30], funct3}
        self.alu_ctl   = Signal(4)

        funct3 = Signal(3)
        bit30  = Signal()

        self.comb += [
            funct3.eq(self.func_code[0:3]),
            bit30.eq(self.func_code[3]),

            If(self.alu_op == 0b00,         # Load / Store → sempre ADD (cálculo de endereço)
                self.alu_ctl.eq(ALU_ADD)

            ).Elif(self.alu_op == 0b01,     # Branch → SUB (zero flag indica igualdade)
                self.alu_ctl.eq(ALU_SUB)

            ).Elif(self.alu_op == 0b10,     # R-type ou I-type aritmético
                If(funct3 == 0b000,         # ADD/SUB (R) ou ADDI (I)
                    If(bit30,
                        self.alu_ctl.eq(ALU_SUB)    # SUB (só R-type tem bit30=1 aqui)
                    ).Else(
                        self.alu_ctl.eq(ALU_ADD)    # ADD / ADDI
                    )
                ).Elif(funct3 == 0b001,     # SLL / SLLI
                    self.alu_ctl.eq(ALU_SLL)
                ).Elif(funct3 == 0b010,     # SLT / SLTI
                    self.alu_ctl.eq(ALU_SLT)
                ).Elif(funct3 == 0b011,     # SLTU / SLTIU
                    self.alu_ctl.eq(ALU_SLTU)
                ).Elif(funct3 == 0b100,     # XOR / XORI
                    self.alu_ctl.eq(ALU_XOR)
                ).Elif(funct3 == 0b101,     # SRL/SRA / SRLI/SRAI (bit30 decide)
                    If(bit30,
                        self.alu_ctl.eq(ALU_SRA)
                    ).Else(
                        self.alu_ctl.eq(ALU_SRL)
                    )
                ).Elif(funct3 == 0b110,     # OR / ORI
                    self.alu_ctl.eq(ALU_OR)
                ).Elif(funct3 == 0b111,     # AND / ANDI
                    self.alu_ctl.eq(ALU_AND)
                ).Else(
                    self.alu_ctl.eq(ALU_NONE)
                )
            ).Else(
                self.alu_ctl.eq(ALU_ADD)    # fallback seguro
            )
        ]