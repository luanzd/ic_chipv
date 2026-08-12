# ==========================================
# PARÂMETROS GERAIS DA ARQUITETURA (RV32I)
# ==========================================
XLEN = 32         # Largura do barramento de dados e dos registradores
ILEN = 32         # Largura da instrução (Instruções RISC-V padrão têm 32 bits)
REG_ADDR_W = 5    # Largura do endereço dos registradores (2^5 = 32 registradores x0-x31)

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
OP_IMM    = 0b0010011 # Instruções Aritméticas com Imediato (ex: ADDI)
OP_OP     = 0b0110011 # Instruções Aritméticas entre Registradores (ex: ADD)

# ==========================================
# CONSTANTES DE CONTROLE DA ULA (Livro)
# ==========================================
ALU_CTRL_W = 4    # Largura do sinal de controle da ULA

# Operações
ALU_AND  = 0
ALU_OR   = 1
ALU_ADD  = 2
ALU_SUB  = 6
ALU_SLT  = 7
ALU_SLTU = 8
ALU_NOR  = 12
ALU_NONE = 15
