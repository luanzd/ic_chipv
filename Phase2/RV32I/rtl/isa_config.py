# ==========================================
# PARÂMETROS GERAIS DA ARQUITETURA (RV32I)
# ==========================================
XLEN       = 32
ILEN       = 32
REG_ADDR_W = 5

# ==========================================
# OPCODES OFICIAIS DO RISC-V (7 bits)
# ==========================================
OP_LUI    = 0b0110111
OP_AUIPC  = 0b0010111
OP_JAL    = 0b1101111
OP_JALR   = 0b1100111
OP_BRANCH = 0b1100011
OP_LOAD   = 0b0000011
OP_STORE  = 0b0100011
OP_IMM    = 0b0010011
OP_OP     = 0b0110011

# ==========================================
# CONSTANTES DE CONTROLE DA ULA (RV32I)
# ==========================================
ALU_CTRL_W = 4   # 4 bits = 16 operações possíveis

ALU_AND  = 0
ALU_OR   = 1
ALU_ADD  = 2
ALU_SUB  = 6
ALU_SLT  = 7
ALU_SLTU = 8
ALU_XOR  = 9     # NOVO
ALU_SLL  = 10    # NOVO
ALU_SRL  = 11    # NOVO
ALU_SRA  = 13    # NOVO
ALU_NONE = 15
# ALU_NOR REMOVIDO — não existe no RV32I (artefato MIPS)
