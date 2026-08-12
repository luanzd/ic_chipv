// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim_VexRiscv.h"

VL_ATTR_COLD void Vsim_VexRiscv___eval_initial__TOP__sim__VexRiscv(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___eval_initial__TOP__sim__VexRiscv\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.CsrPlugin_inWfi = 0U;
}

VL_ATTR_COLD void Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__0(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__decode_REGFILE_WRITE_VALID = (
                                                   (0x48U 
                                                    == 
                                                    (0x48U 
                                                     & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                   | ((0x1010U 
                                                       == 
                                                       (0x1010U 
                                                        & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                      | ((0x2010U 
                                                          == 
                                                          (0x2010U 
                                                           & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                         | ((0x10U 
                                                             == 
                                                             (0x50U 
                                                              & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                            | ((4U 
                                                                == 
                                                                (0xcU 
                                                                 & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                               | (0U 
                                                                  == 
                                                                  (0x28U 
                                                                   & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)))))));
    if ((0U == (0x1fU & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                         >> 7U)))) {
        vlSelfRef.__PVT__decode_REGFILE_WRITE_VALID = 0U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT___zz_1 = 0U;
    vlSelfRef.__PVT__decode_ENV_CTRL = (((0x50U == 
                                          (0x10003050U 
                                           & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                         << 1U) | (0x10000050U 
                                                   == 
                                                   (0x10403050U 
                                                    & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)));
    vlSelfRef.__PVT__decode_SHIFT_CTRL = (((0x5010U 
                                            == (0x2007054U 
                                                & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                           << 1U) | 
                                          ((0x40001010U 
                                            == (0x40003054U 
                                                & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                           | (0x1010U 
                                              == (0x2007054U 
                                                  & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))));
    vlSelfRef.__PVT__decode_ALU_BITWISE_CTRL = (((0x1000U 
                                                  == 
                                                  (0x1000U 
                                                   & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                 << 1U) 
                                                | (0x2000U 
                                                   == 
                                                   (0x3000U 
                                                    & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)));
    vlSelfRef.__PVT__decode_SRC2_CTRL = ((((4U == (4U 
                                                   & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                           | (0x20U 
                                              == (0x70U 
                                                  & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))) 
                                          << 1U) | 
                                         ((4U == (4U 
                                                  & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                          | (0U == 
                                             (0x20U 
                                              & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))));
    vlSelfRef.__PVT__decode_ALU_CTRL = (((0x4010U == 
                                          (0x4014U 
                                           & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                         << 1U) | (0x2010U 
                                                   == 
                                                   (0x6014U 
                                                    & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)));
    vlSelfRef.__PVT__decode_SRC1_CTRL = ((((4U == (0x14U 
                                                   & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                           | (0x4050U 
                                              == (0x4050U 
                                                  & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))) 
                                          << 1U) | 
                                         ((4U == (0x44U 
                                                  & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                          | (0x4050U 
                                             == (0x4050U 
                                                 & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))));
    vlSelfRef.__PVT__decode_SRC_USE_SUB_LESS = ((0x40U 
                                                 == 
                                                 (0x44U 
                                                  & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                | ((0x2010U 
                                                    == 
                                                    (0x2014U 
                                                     & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                   | (0x40000030U 
                                                      == 
                                                      (0x40000034U 
                                                       & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))));
    vlSelfRef.lastStageInstruction = vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION;
    vlSelfRef.lastStageIsValid = vlSelfRef.__PVT__writeBack_arbitration_isValid;
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1125 
        = (1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_valid)));
    vlSelfRef.dataCache_1__DOT____VdfgRegularize_h7f3e83cb_8_0 
        = (1U & ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter) 
                 >> 7U));
    vlSelfRef.lastStagePc = vlSelfRef.__PVT__memory_to_writeBack_PC;
    vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_write_tag_0_payload_data_valid 
        = (1U & ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_flushCounter) 
                 >> 7U));
    vlSelfRef.__PVT__dataCache_1__DOT___zz_loader_waysAllocator 
        = (3U & (- (IData)((IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_waysAllocator))));
    vlSelfRef.lastStageRegFileWrite_payload_address 
        = (0x1fU & (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                    >> 7U));
    if (vlSelfRef.__PVT___zz_10) {
        vlSelfRef.lastStageRegFileWrite_payload_address = 0U;
    }
    vlSelfRef.__PVT___zz_memory_DivPlugin_rs1_1 = (
                                                   ((QData)((IData)(
                                                                    ((IData)(vlSelfRef.__PVT__decode_to_execute_IS_RS1_SIGNED) 
                                                                     & (vlSelfRef.__PVT__decode_to_execute_RS1 
                                                                        >> 0x1fU)))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelfRef.__PVT__decode_to_execute_RS1)));
    vlSelfRef.__PVT___zz_memory_DivPlugin_rs2 = ((vlSelfRef.__PVT__decode_to_execute_RS2 
                                                  >> 0x1fU) 
                                                 & (IData)(vlSelfRef.__PVT__decode_to_execute_IS_RS2_SIGNED));
    vlSelfRef.__VdfgRegularize_h16d7421c_3_20 = (0x3ffffffffULL 
                                                 & VL_EXTENDS_QI(34,17, 
                                                                 ((0x10000U 
                                                                   & ((((1U 
                                                                         == 
                                                                         (3U 
                                                                          & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                                             >> 0xcU))) 
                                                                        || (2U 
                                                                            == 
                                                                            (3U 
                                                                             & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                                                >> 0xcU)))) 
                                                                       << 0x10U) 
                                                                      & (vlSelfRef.__PVT__decode_to_execute_RS1 
                                                                         >> 0xfU))) 
                                                                  | (vlSelfRef.__PVT__decode_to_execute_RS1 
                                                                     >> 0x10U))));
    vlSelfRef.__VdfgRegularize_h16d7421c_3_21 = (0x3ffffffffULL 
                                                 & VL_EXTENDS_QI(34,17, 
                                                                 (((IData)(
                                                                           ((0x1000U 
                                                                             == 
                                                                             (0x3000U 
                                                                              & vlSelfRef.__PVT__decode_to_execute_INSTRUCTION)) 
                                                                            & (vlSelfRef.__PVT__decode_to_execute_RS2 
                                                                               >> 0x1fU))) 
                                                                   << 0x10U) 
                                                                  | (vlSelfRef.__PVT__decode_to_execute_RS2 
                                                                     >> 0x10U))));
    vlSelfRef.__PVT___zz_when_CsrPlugin_l1302_2 = ((IData)(vlSelfRef.__PVT__CsrPlugin_mie_MEIE) 
                                                   & (IData)(vlSelfRef.__PVT__CsrPlugin_mip_MEIP));
    vlSelfRef.__PVT___zz_when_CsrPlugin_l1302 = ((IData)(vlSelfRef.__PVT__CsrPlugin_mie_MTIE) 
                                                 & (IData)(vlSelfRef.__PVT__CsrPlugin_mip_MTIP));
    vlSelfRef.__PVT___zz_when_CsrPlugin_l1302_1 = ((IData)(vlSelfRef.__PVT__CsrPlugin_mie_MSIE) 
                                                   & (IData)(vlSelfRef.__PVT__CsrPlugin_mip_MSIP));
    if ((3U == (IData)(vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL))) {
        vlSelfRef.__PVT__execute_BranchPlugin_branch_src2 
            = (((- (IData)((vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                            >> 0x1fU))) << 0xcU) | 
               (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                >> 0x14U));
    } else {
        vlSelfRef.__PVT__execute_BranchPlugin_branch_src2 
            = ((2U == (IData)(vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL))
                ? ((((- (IData)((vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                 >> 0x1fU))) << 0x15U) 
                    | (0x100000U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                    >> 0xbU))) | ((
                                                   (0xff000U 
                                                    & vlSelfRef.__PVT__decode_to_execute_INSTRUCTION) 
                                                   | (0x800U 
                                                      & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                         >> 9U))) 
                                                  | (0x7feU 
                                                     & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                        >> 0x14U))))
                : (((- (IData)((vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                >> 0x1fU))) << 0xdU) 
                   | (((0x1000U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                   >> 0x13U)) | (0x800U 
                                                 & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                    << 4U))) 
                      | ((0x7e0U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                    >> 0x14U)) | (0x1eU 
                                                  & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                     >> 7U))))));
        if (vlSelfRef.__PVT__decode_to_execute_PREDICTION_HAD_BRANCHED2) {
            vlSelfRef.__PVT__execute_BranchPlugin_branch_src2 = 4U;
        }
    }
    vlSelfRef.__PVT__CsrPlugin_trapCause = vlSelfRef.CsrPlugin_interrupt_code;
    if (vlSelfRef.CsrPlugin_hadException) {
        vlSelfRef.__PVT__CsrPlugin_trapCause = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionContext_code;
    }
    vlSelfRef.__PVT___zz_memory_DivPlugin_rs1 = ((IData)(vlSelfRef.__PVT__decode_to_execute_IS_DIV) 
                                                 & ((vlSelfRef.__PVT__decode_to_execute_RS1 
                                                     >> 0x1fU) 
                                                    & (IData)(vlSelfRef.__PVT__decode_to_execute_IS_RS1_SIGNED)));
    vlSelfRef.__PVT___zz_memory_DivPlugin_div_result 
        = ((0x2000U & vlSelfRef.__PVT__execute_to_memory_INSTRUCTION)
            ? vlSelfRef.__PVT__memory_DivPlugin_accumulator[0U]
            : (IData)(vlSelfRef.__PVT__memory_DivPlugin_rs1));
    vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__when_InstructionCache_l351 
        = ((~ (((~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_s1_tightlyCoupledHit)) 
                & (IData)(vlSelfRef.__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_input_valid_1)) 
               | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_valid))) 
           & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_flushPending));
    vlSelfRef.__PVT__dataCache_1__DOT___zz_stage0_mask = 0U;
    if ((0U == (3U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                      >> 0xcU)))) {
        vlSelfRef.__PVT__dataCache_1__DOT___zz_stage0_mask = 1U;
    } else if ((1U == (3U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                             >> 0xcU)))) {
        vlSelfRef.__PVT__dataCache_1__DOT___zz_stage0_mask = 3U;
    } else if ((2U == (3U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                             >> 0xcU)))) {
        vlSelfRef.__PVT__dataCache_1__DOT___zz_stage0_mask = 0xfU;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_fire = 0U;
    if (vlSelfRef.__PVT___zz_iBus_rsp_valid) {
        vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT___zz_1 = 1U;
        if ((7U == (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_wordIndex))) {
            vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_fire = 1U;
        }
    }
    vlSelfRef.__PVT__execute_CsrPlugin_writeInstruction 
        = (((IData)(vlSelfRef.__PVT__execute_arbitration_isValid) 
            & (IData)(vlSelfRef.__PVT__decode_to_execute_IS_CSR)) 
           & (IData)(vlSelfRef.__PVT__decode_to_execute_CSR_WRITE_OPCODE));
    vlSelfRef.__PVT___zz_dBus_cmd_ready_2 = ((5U != (IData)(vlSelfRef.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_size)) 
                                             | (7U 
                                                == (IData)(vlSelfRef.__PVT___zz_dBusWishbone_ADR)));
    vlSelfRef.__PVT__memory_DivPlugin_div_stage_0_remainderMinusDenominator 
        = (0x1ffffffffULL & ((((QData)((IData)(vlSelfRef.__PVT__memory_DivPlugin_accumulator[0U])) 
                               << 1U) | (QData)((IData)(
                                                        (1U 
                                                         & (IData)(
                                                                   (vlSelfRef.__PVT__memory_DivPlugin_rs1 
                                                                    >> 0x1fU)))))) 
                             - (QData)((IData)(vlSelfRef.__PVT__memory_DivPlugin_rs2))));
}

VL_ATTR_COLD void Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__1(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__dataCache_1_io_cpu_execute_isValid 
        = ((IData)(vlSelfRef.__PVT__decode_to_execute_MEMORY_ENABLE) 
           & (IData)(vlSelfRef.__PVT__execute_arbitration_isValid));
    vlSelfRef.__PVT__CsrPlugin_targetPrivilege = vlSelfRef.__PVT__CsrPlugin_interrupt_targetPrivilege;
    vlSelfRef.__PVT__when_HazardSimplePlugin_l45 = 
        ((IData)(vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_VALID) 
         & (IData)(vlSelfRef.__PVT__writeBack_arbitration_isValid));
    vlSelfRef.__PVT__execute_arbitration_haltByOther = 0U;
    if (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_valid) 
         & (IData)(vlSelfRef.__PVT__execute_arbitration_isValid))) {
        vlSelfRef.__PVT__execute_arbitration_haltByOther = 1U;
    }
    vlSelfRef.__PVT___zz_decode_RS2_3 = ((0xfffff000U 
                                          & vlSelfRef.__PVT___zz_decode_RS2_3) 
                                         | ((((0x800U 
                                               & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                  >> 9U)) 
                                              | ((0x400U 
                                                  & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                     >> 0xbU)) 
                                                 | (0x200U 
                                                    & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                       >> 0xdU)))) 
                                             | ((0x100U 
                                                 & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                    >> 0xfU)) 
                                                | ((0x80U 
                                                    & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                       >> 0x11U)) 
                                                   | (0x40U 
                                                      & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                         >> 0x13U))))) 
                                            | (((0x20U 
                                                 & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                    >> 0x15U)) 
                                                | ((0x10U 
                                                    & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                       >> 0x17U)) 
                                                   | (8U 
                                                      & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                         >> 0x19U)))) 
                                               | ((4U 
                                                   & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                      >> 0x1bU)) 
                                                  | ((2U 
                                                      & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                         >> 0x1dU)) 
                                                     | (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                        >> 0x1fU))))));
    vlSelfRef.__PVT___zz_decode_RS2_3 = ((0xff000fffU 
                                          & vlSelfRef.__PVT___zz_decode_RS2_3) 
                                         | ((((0x800000U 
                                               & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                  << 0xfU)) 
                                              | ((0x400000U 
                                                  & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                     << 0xdU)) 
                                                 | (0x200000U 
                                                    & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                       << 0xbU)))) 
                                             | ((0x100000U 
                                                 & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                    << 9U)) 
                                                | ((0x80000U 
                                                    & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                       << 7U)) 
                                                   | (0x40000U 
                                                      & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                         << 5U))))) 
                                            | (((0x20000U 
                                                 & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                    << 3U)) 
                                                | ((0x10000U 
                                                    & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                       << 1U)) 
                                                   | (0x8000U 
                                                      & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                         >> 1U)))) 
                                               | ((0x4000U 
                                                   & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                      >> 3U)) 
                                                  | ((0x2000U 
                                                      & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                         >> 5U)) 
                                                     | (0x1000U 
                                                        & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                           >> 7U)))))));
    vlSelfRef.__PVT___zz_decode_RS2_3 = ((0xffffffU 
                                          & vlSelfRef.__PVT___zz_decode_RS2_3) 
                                         | ((((vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                               << 0x1fU) 
                                              | (0x40000000U 
                                                 & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                    << 0x1dU))) 
                                             | ((0x20000000U 
                                                 & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                    << 0x1bU)) 
                                                | (0x10000000U 
                                                   & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                      << 0x19U)))) 
                                            | (((0x8000000U 
                                                 & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                    << 0x17U)) 
                                                | (0x4000000U 
                                                   & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                      << 0x15U))) 
                                               | ((0x2000000U 
                                                   & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                      << 0x13U)) 
                                                  | (0x1000000U 
                                                     & (vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT 
                                                        << 0x11U))))));
    vlSelfRef.__PVT__dataCache_1_io_cpu_execute_haltIt = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter) 
                  >> 7U)))) {
        vlSelfRef.__PVT__dataCache_1_io_cpu_execute_haltIt = 1U;
    }
    vlSelfRef.__PVT__dataCache_1_io_cpu_flush_ready 
        = ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_waitDone) 
           & ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter) 
              >> 7U));
    vlSelfRef.__PVT__dataCache_1_io_cpu_flush_valid 
        = ((IData)(vlSelfRef.__PVT__decode_to_execute_MEMORY_MANAGMENT) 
           & (IData)(vlSelfRef.__PVT__execute_arbitration_isValid));
    vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_readyForError = 1U;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_injector_nextPcCalc_valids_1)))) {
        vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_readyForError = 0U;
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_3264) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1 
            = (0x1000U | (0xffffe000U & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1 
            = (0x2000000U | (0xfc0fffffU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1));
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_5 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_833) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_5 
            = vlSelfRef.__PVT__CsrPlugin_mepc;
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_7 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_835) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_7 
            = vlSelfRef.__PVT__CsrPlugin_mtval;
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_8 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_3008) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_8 
            = vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit;
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_6 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_834) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_6 
            = ((0x7fffffffU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_6) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mcause_interrupt) 
                  << 0x1fU));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_6 
            = ((0xfffffff0U & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_6) 
               | (IData)(vlSelfRef.__PVT__CsrPlugin_mcause_exceptionCode));
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_2 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_768) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_2 
            = ((0xffffff7fU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_2) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mstatus_MPIE) 
                  << 7U));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_2 
            = ((0xfffffff7U & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_2) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mstatus_MIE) 
                  << 3U));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_2 
            = ((0xffffe7ffU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_2) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mstatus_MPP) 
                  << 0xbU));
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_836) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3 
            = ((0xfffff7ffU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mip_MEIP) 
                  << 0xbU));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3 
            = ((0xffffff7fU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mip_MTIP) 
                  << 7U));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3 
            = ((0xfffffff7U & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mip_MSIP) 
                  << 3U));
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_4 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_772) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_4 
            = ((0xfffff7ffU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_4) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mie_MEIE) 
                  << 0xbU));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_4 
            = ((0xffffff7fU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_4) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mie_MTIE) 
                  << 7U));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_4 
            = ((0xfffffff7U & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_4) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mie_MSIE) 
                  << 3U));
    }
    vlSelfRef.__PVT___zz_externalInterrupt = (vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit 
                                              & vlSelfRef.__PVT__externalInterruptArray_regNext);
    vlSelfRef.__PVT__when_CsrPlugin_l1555 = ((IData)(vlSelfRef.__PVT__execute_arbitration_isValid) 
                                             & (2U 
                                                == (IData)(vlSelfRef.__PVT__decode_to_execute_ENV_CTRL)));
    vlSelfRef.__PVT__when_HazardSimplePlugin_l51_1 
        = ((0x1fU & (vlSelfRef.__PVT__execute_to_memory_INSTRUCTION 
                     >> 7U)) == (0x1fU & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                          >> 0x14U)));
    vlSelfRef.__PVT__when_HazardSimplePlugin_l51_2 
        = ((0x1fU & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                     >> 7U)) == (0x1fU & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                          >> 0x14U)));
    vlSelfRef.__PVT__when_HazardSimplePlugin_l48_1 
        = ((0x1fU & (vlSelfRef.__PVT__execute_to_memory_INSTRUCTION 
                     >> 7U)) == (0x1fU & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                          >> 0xfU)));
    vlSelfRef.__PVT__when_HazardSimplePlugin_l48_2 
        = ((0x1fU & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                     >> 7U)) == (0x1fU & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                          >> 0xfU)));
    vlSelfRef.__PVT___zz_decode_to_execute_BRANCH_CTRL 
        = ((((0x48U == (0x48U & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
             | (4U == (0x1cU & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))) 
            << 1U) | (0x40U == (0x58U & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)));
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1097 
        = ((IData)(vlSelfRef.__PVT___zz_dBus_rsp_valid) 
           & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_valid));
    vlSelfRef.__PVT__when_CsrPlugin_l1587 = ((IData)(vlSelfRef.__PVT__decode_to_execute_IS_CSR) 
                                             & (IData)(vlSelfRef.__PVT__execute_arbitration_isValid));
    vlSelfRef.__PVT__BranchPlugin_branchExceptionPort_valid 
        = ((IData)(vlSelfRef.__PVT__memory_arbitration_isValid) 
           & ((IData)(vlSelfRef.__PVT__execute_to_memory_BRANCH_DO) 
              & (vlSelfRef.__PVT__execute_to_memory_BRANCH_CALC 
                 >> 1U)));
    vlSelfRef.__PVT__BranchPlugin_jumpInterface_valid 
        = ((IData)(vlSelfRef.__PVT__execute_to_memory_BRANCH_DO) 
           & (IData)(vlSelfRef.__PVT__memory_arbitration_isValid));
    vlSelfRef.__PVT__IBusCachedPlugin_cache_io_mem_cmd_valid 
        = ((~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_cmdSent)) 
           & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_valid));
    vlSelfRef.__PVT__when_HazardSimplePlugin_l45_1 
        = ((IData)(vlSelfRef.__PVT__execute_to_memory_REGFILE_WRITE_VALID) 
           & (IData)(vlSelfRef.__PVT__memory_arbitration_isValid));
    vlSelfRef.__PVT__when_HazardSimplePlugin_l45_2 
        = ((IData)(vlSelfRef.__PVT__decode_to_execute_REGFILE_WRITE_VALID) 
           & (IData)(vlSelfRef.__PVT__execute_arbitration_isValid));
    vlSelfRef.__PVT__when_MulDivIterativePlugin_l128 
        = ((IData)(vlSelfRef.__PVT__execute_to_memory_IS_DIV) 
           & (IData)(vlSelfRef.__PVT__memory_arbitration_isValid));
    vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_done 
        = vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_pcValids_2;
    if ((0U != (((IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_writeBack) 
                 << 2U) | (((IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_memory) 
                            << 1U) | (IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_execute))))) {
        vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_done = 0U;
    }
    if (vlSelfRef.CsrPlugin_hadException) {
        vlSelfRef.__PVT__CsrPlugin_targetPrivilege = 3U;
        vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_done = 0U;
    }
}

extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_hda8bea4d_0;

VL_ATTR_COLD void Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__3(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__3\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__dataCache_1__DOT__stageB_loadStoreFault;
    __PVT__dataCache_1__DOT__stageB_loadStoreFault = 0;
    CData/*5:0*/ __Vtableidx46;
    __Vtableidx46 = 0;
    // Body
    vlSelfRef.__PVT___zz_execute_FullBarrelShifterPlugin_reversed 
        = ((0xff000fffU & vlSelfRef.__PVT___zz_execute_FullBarrelShifterPlugin_reversed) 
           | ((((0x800000U & (vlSelfRef.__PVT___zz_execute_SRC1 
                              << 0xfU)) | ((0x400000U 
                                            & (vlSelfRef.__PVT___zz_execute_SRC1 
                                               << 0xdU)) 
                                           | (0x200000U 
                                              & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                 << 0xbU)))) 
               | ((0x100000U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                << 9U)) | ((0x80000U 
                                            & (vlSelfRef.__PVT___zz_execute_SRC1 
                                               << 7U)) 
                                           | (0x40000U 
                                              & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                 << 5U))))) 
              | (((0x20000U & (vlSelfRef.__PVT___zz_execute_SRC1 
                               << 3U)) | ((0x10000U 
                                           & (vlSelfRef.__PVT___zz_execute_SRC1 
                                              << 1U)) 
                                          | (0x8000U 
                                             & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                >> 1U)))) 
                 | ((0x4000U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                >> 3U)) | ((0x2000U 
                                            & (vlSelfRef.__PVT___zz_execute_SRC1 
                                               >> 5U)) 
                                           | (0x1000U 
                                              & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                 >> 7U)))))));
    vlSelfRef.__PVT___zz_execute_FullBarrelShifterPlugin_reversed 
        = ((0xffffffU & vlSelfRef.__PVT___zz_execute_FullBarrelShifterPlugin_reversed) 
           | ((((vlSelfRef.__PVT___zz_execute_SRC1 
                 << 0x1fU) | (0x40000000U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                             << 0x1dU))) 
               | ((0x20000000U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                  << 0x1bU)) | (0x10000000U 
                                                & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                   << 0x19U)))) 
              | (((0x8000000U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                 << 0x17U)) | (0x4000000U 
                                               & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                  << 0x15U))) 
                 | ((0x2000000U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                   << 0x13U)) | (0x1000000U 
                                                 & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                    << 0x11U))))));
    vlSelfRef.__PVT__execute_BranchPlugin_eq = (vlSelfRef.__PVT___zz_execute_SRC1 
                                                == vlSelfRef.__PVT___zz_execute_SRC2_4);
    vlSelfRef.__PVT__execute_SrcPlugin_addSub = (vlSelfRef.__PVT___zz_execute_SRC1 
                                                 + 
                                                 (((IData)(vlSelfRef.__PVT__decode_to_execute_SRC_USE_SUB_LESS)
                                                    ? 
                                                   (~ vlSelfRef.__PVT___zz_execute_SRC2_4)
                                                    : vlSelfRef.__PVT___zz_execute_SRC2_4) 
                                                  + 
                                                  ((IData)(vlSelfRef.__PVT__decode_to_execute_SRC_USE_SUB_LESS)
                                                    ? 1U
                                                    : 0U)));
    if (vlSelfRef.__PVT__decode_to_execute_SRC2_FORCE_ZERO) {
        vlSelfRef.__PVT__execute_SrcPlugin_addSub = vlSelfRef.__PVT___zz_execute_SRC1;
    }
    vlSelfRef.__PVT___zz_writeBack_DBusCachedPlugin_rspShifted 
        = (0xffU & ((0U == (3U & vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_DATA))
                     ? vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data
                     : ((1U == (3U & vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_DATA))
                         ? (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data 
                            >> 8U) : ((2U == (3U & vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_DATA))
                                       ? (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data 
                                          >> 0x10U)
                                       : (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data 
                                          >> 0x18U)))));
    vlSelfRef.__PVT___zz_writeBack_DBusCachedPlugin_rspShifted_2 
        = (0xffU & ((2U & vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_DATA)
                     ? (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data 
                        >> 0x18U) : (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data 
                                     >> 8U)));
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1009 
        = ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_waysHits) 
           | (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr));
    vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_unalignedAccess 
        = ((IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) 
           & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_unaligned));
    __PVT__dataCache_1__DOT__stageB_loadStoreFault 
        = ((IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) 
           & ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_exception) 
              | (((~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_allowWrite)) 
                  & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr)) 
                 | ((~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_allowRead)) 
                    & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr))))));
    vlSelfRef.__PVT__when_IBusCachedPlugin_l245 = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_decode_isValid) 
                                                   & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_refilling));
    vlSelfRef.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_ready 
        = ((IData)(vlSelfRef.__PVT___zz_dBus_cmd_ready) 
           & ((IData)(vlSelfRef.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_wr) 
              | (IData)(vlSelfRef.__PVT___zz_dBus_cmd_ready_2)));
    if ((1U & (~ (IData)(vlSelfRef.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rValid)))) {
        vlSelfRef.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_ready = 1U;
    }
    vlSelfRef.__PVT__CsrPlugin_csrMapping_readDataSignal 
        = (vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1 
           | (vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_2 
              | (vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3 
                 | (vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_4 
                    | (vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_5 
                       | (vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_6 
                          | ((vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_7 
                              | vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_8) 
                             | vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_9)))))));
    vlSelfRef.__PVT__execute_arbitration_flushNext = 0U;
    if (vlSelfRef.__PVT__CsrPlugin_selfException_valid) {
        vlSelfRef.__PVT__execute_arbitration_flushNext = 1U;
    }
    vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_valueNext 
        = (7U & ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_value) 
                 + (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_willIncrement)));
    vlSelfRef.__PVT__dataCache_1__DOT__loader_done 
        = ((7U == (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_value)) 
           & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_willIncrement));
    vlSelfRef.__PVT__iBusWishbone_STB = 0U;
    vlSelfRef.__PVT__iBusWishbone_CYC = 0U;
    if (vlSelfRef.__PVT__when_InstructionCache_l239) {
        vlSelfRef.__PVT__iBusWishbone_STB = 1U;
        vlSelfRef.__PVT__iBusWishbone_CYC = 1U;
    }
    vlSelfRef.__PVT__when_CsrPlugin_l1390 = ((IData)(vlSelfRef.CsrPlugin_hadException) 
                                             | (IData)(vlSelfRef.CsrPlugin_interruptJump));
    vlSelfRef.__PVT__execute_FullBarrelShifterPlugin_reversed 
        = ((1U == (IData)(vlSelfRef.__PVT__decode_to_execute_SHIFT_CTRL))
            ? vlSelfRef.__PVT___zz_execute_FullBarrelShifterPlugin_reversed
            : vlSelfRef.__PVT___zz_execute_SRC1);
    vlSelfRef.__PVT__dataCache_1__DOT__stage0_mask 
        = (0xfU & ((IData)(vlSelfRef.__PVT__dataCache_1__DOT___zz_stage0_mask) 
                   << (3U & vlSelfRef.__PVT__execute_SrcPlugin_addSub)));
    vlSelfRef.__PVT__execute_SRC_LESS = (1U & (((vlSelfRef.__PVT___zz_execute_SRC1 
                                                 >> 0x1fU) 
                                                == 
                                                (vlSelfRef.__PVT___zz_execute_SRC2_4 
                                                 >> 0x1fU))
                                                ? (vlSelfRef.__PVT__execute_SrcPlugin_addSub 
                                                   >> 0x1fU)
                                                : ((IData)(vlSelfRef.__PVT__decode_to_execute_SRC_LESS_UNSIGNED)
                                                    ? 
                                                   (vlSelfRef.__PVT___zz_execute_SRC2_4 
                                                    >> 0x1fU)
                                                    : 
                                                   (vlSelfRef.__PVT___zz_execute_SRC1 
                                                    >> 0x1fU))));
    vlSelfRef.__VdfgRegularize_h16d7421c_3_36 = (((IData)(vlSelfRef.__PVT___zz_writeBack_DBusCachedPlugin_rspShifted_2) 
                                                  << 8U) 
                                                 | (IData)(vlSelfRef.__PVT___zz_writeBack_DBusCachedPlugin_rspShifted));
    vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_address 
        = vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress;
    vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_wr 
        = vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr;
    vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_size 
        = vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_size;
    vlSelfRef.__PVT__dataCache_1__DOT__stageB_cpuWriteToCache = 0U;
    if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isIoAccess)))) {
            if ((1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1009)))) {
                vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_address 
                    = (0xffffffe0U & vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_address);
                vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_wr = 0U;
                vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_size = 5U;
            }
            if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1009) {
                vlSelfRef.__PVT__dataCache_1__DOT__stageB_cpuWriteToCache = 1U;
            }
        }
    }
    __Vtableidx46 = (((((~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_valid_regNext)) 
                        & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_valid)) 
                       << 5U) | (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_refilling) 
                                  << 4U) | (((~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr)) 
                                             & ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_dataColisions) 
                                                & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_waysHits))) 
                                            << 3U))) 
                     | (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1009) 
                         << 2U) | ((2U & ((~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isIoAccess)) 
                                          << 1U)) | (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid))));
    vlSelfRef.__PVT__dataCache_1_io_cpu_redo = Vsim__ConstPool__TABLE_hda8bea4d_0
        [__Vtableidx46];
    vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_mmuException 
        = ((IData)(__PVT__dataCache_1__DOT__stageB_loadStoreFault) 
           & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isPaging));
    vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_accessError 
        = ((1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isIoAccess))) 
           && (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_waysHits) 
                & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_tagsReadRsp_0_error)) 
               | ((IData)(__PVT__dataCache_1__DOT__stageB_loadStoreFault) 
                  & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isPaging)))));
    vlSelfRef.__PVT__IBusCachedPlugin_rsp_issueDetected_1 = 0U;
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l245) {
        vlSelfRef.__PVT__IBusCachedPlugin_rsp_issueDetected_1 = 1U;
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_writeDataSignal 
        = ((0x2000U & vlSelfRef.__PVT__decode_to_execute_INSTRUCTION)
            ? ((0x1000U & vlSelfRef.__PVT__decode_to_execute_INSTRUCTION)
                ? ((~ vlSelfRef.__PVT___zz_execute_SRC1) 
                   & vlSelfRef.__PVT__CsrPlugin_csrMapping_readDataSignal)
                : (vlSelfRef.__PVT__CsrPlugin_csrMapping_readDataSignal 
                   | vlSelfRef.__PVT___zz_execute_SRC1))
            : vlSelfRef.__PVT___zz_execute_SRC1);
    vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_error = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_address = 0U;
    if (vlSelfRef.__PVT__dataCache_1__DOT__loader_done) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_error 
            = vlSelfRef.__PVT__dataCache_1__DOT__loader_error;
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_address 
            = (vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress 
               >> 0xcU);
    }
    vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_address = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter) 
                  >> 7U)))) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_address 
            = (0x7fU & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter));
    }
}

extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h959b1508_0;

VL_ATTR_COLD void Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__4(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__4\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT___zz_execute_BRANCH_COND_RESULT;
    __PVT___zz_execute_BRANCH_COND_RESULT = 0;
    CData/*6:0*/ __Vtableidx44;
    __Vtableidx44 = 0;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<3>/*95:0*/ __Vtemp_5;
    // Body
    vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_valid = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter) 
                  >> 7U)))) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_valid = 0U;
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way = 0U;
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way = 1U;
    } else {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way = 0U;
    }
    if (vlSelfRef.__PVT__dataCache_1__DOT__loader_done) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_address 
            = (0x7fU & (vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress 
                        >> 5U));
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_valid 
            = (1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_killReg)));
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way 
            = vlSelfRef.__PVT__dataCache_1__DOT__loader_waysAllocator;
    }
    vlSelfRef.__PVT__CsrPlugin_jumpInterface_payload = 0U;
    if (vlSelfRef.__PVT__when_CsrPlugin_l1390) {
        vlSelfRef.__PVT__CsrPlugin_jumpInterface_payload 
            = (vlSelfRef.__PVT__CsrPlugin_xtvec_base 
               << 2U);
        vlSelfRef.__PVT__CsrPlugin_jumpInterface_valid = 0U;
        vlSelfRef.__PVT__CsrPlugin_jumpInterface_valid = 1U;
    } else {
        vlSelfRef.__PVT__CsrPlugin_jumpInterface_valid = 0U;
    }
    if (vlSelfRef.__PVT__when_CsrPlugin_l1456) {
        if ((3U == (3U & (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                          >> 0x1cU)))) {
            vlSelfRef.__PVT__CsrPlugin_jumpInterface_payload 
                = vlSelfRef.__PVT__CsrPlugin_mepc;
        }
        vlSelfRef.__PVT__CsrPlugin_jumpInterface_valid = 1U;
    }
    __Vtableidx44 = ((((IData)(vlSelfRef.__PVT__execute_BranchPlugin_eq) 
                       << 6U) | (0x20U & ((~ (IData)(vlSelfRef.__PVT__execute_BranchPlugin_eq)) 
                                          << 5U))) 
                     | (((IData)(vlSelfRef.__PVT__execute_SRC_LESS) 
                         << 4U) | ((8U & ((~ (IData)(vlSelfRef.__PVT__execute_SRC_LESS)) 
                                          << 3U)) | 
                                   (7U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                          >> 0xcU)))));
    __PVT___zz_execute_BRANCH_COND_RESULT = Vsim__ConstPool__TABLE_h959b1508_0
        [__Vtableidx44];
    vlSelfRef.__PVT___zz_decode_RS2 = ((2U == (IData)(vlSelfRef.__PVT__decode_to_execute_ALU_CTRL))
                                        ? ((2U == (IData)(vlSelfRef.__PVT__decode_to_execute_ALU_BITWISE_CTRL))
                                            ? (vlSelfRef.__PVT___zz_execute_SRC1 
                                               & vlSelfRef.__PVT___zz_execute_SRC2_4)
                                            : ((1U 
                                                == (IData)(vlSelfRef.__PVT__decode_to_execute_ALU_BITWISE_CTRL))
                                                ? (vlSelfRef.__PVT___zz_execute_SRC1 
                                                   | vlSelfRef.__PVT___zz_execute_SRC2_4)
                                                : (vlSelfRef.__PVT___zz_execute_SRC1 
                                                   ^ vlSelfRef.__PVT___zz_execute_SRC2_4)))
                                        : ((1U == (IData)(vlSelfRef.__PVT__decode_to_execute_ALU_CTRL))
                                            ? (IData)(vlSelfRef.__PVT__execute_SRC_LESS)
                                            : vlSelfRef.__PVT__execute_SrcPlugin_addSub));
    if (vlSelfRef.__PVT__when_CsrPlugin_l1587) {
        vlSelfRef.__PVT___zz_decode_RS2 = vlSelfRef.__PVT__CsrPlugin_csrMapping_readDataSignal;
    }
    vlSelfRef.__PVT___zz_decode_RS2_2 = vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_DATA;
    if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) {
        vlSelfRef.__PVT___zz_decode_RS2_2 = ((0U == 
                                              (3U & 
                                               (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                                                >> 0xcU)))
                                              ? (((- (IData)(
                                                             ((~ 
                                                               (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                                                                >> 0xeU)) 
                                                              & ((IData)(vlSelfRef.__PVT___zz_writeBack_DBusCachedPlugin_rspShifted) 
                                                                 >> 7U)))) 
                                                  << 8U) 
                                                 | (IData)(vlSelfRef.__PVT___zz_writeBack_DBusCachedPlugin_rspShifted))
                                              : ((1U 
                                                  == 
                                                  (3U 
                                                   & (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                                                      >> 0xcU)))
                                                  ? 
                                                 (((- (IData)(
                                                              ((~ 
                                                                (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                                                                 >> 0xeU)) 
                                                               & ((IData)(vlSelfRef.__PVT___zz_writeBack_DBusCachedPlugin_rspShifted_2) 
                                                                  >> 7U)))) 
                                                   << 0x10U) 
                                                  | (IData)(vlSelfRef.__VdfgRegularize_h16d7421c_3_36))
                                                  : 
                                                 ((0xffff0000U 
                                                   & vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data) 
                                                  | (IData)(vlSelfRef.__VdfgRegularize_h16d7421c_3_36))));
    }
    if (((IData)(vlSelfRef.__PVT__memory_to_writeBack_IS_MUL) 
         & (IData)(vlSelfRef.__PVT__writeBack_arbitration_isValid))) {
        __Vtemp_2[0U] = (IData)(vlSelfRef.__PVT__memory_to_writeBack_MUL_LOW);
        __Vtemp_2[1U] = (((- (IData)((1U & (IData)(
                                                   (vlSelfRef.__PVT__memory_to_writeBack_MUL_LOW 
                                                    >> 0x33U))))) 
                          << 0x14U) | (IData)((vlSelfRef.__PVT__memory_to_writeBack_MUL_LOW 
                                               >> 0x20U)));
        __Vtemp_2[2U] = (3U & ((- (IData)((1U & (IData)(
                                                        (vlSelfRef.__PVT__memory_to_writeBack_MUL_LOW 
                                                         >> 0x33U))))) 
                               >> 0xcU));
        __Vtemp_3[0U] = (IData)(vlSelfRef.__PVT__memory_to_writeBack_MUL_HH);
        __Vtemp_3[1U] = (IData)((vlSelfRef.__PVT__memory_to_writeBack_MUL_HH 
                                 >> 0x20U));
        __Vtemp_3[2U] = 0U;
        VL_SHIFTL_WWI(66,66,6, __Vtemp_4, __Vtemp_3, 0x20U);
        VL_ADD_W(3, __Vtemp_5, __Vtemp_2, __Vtemp_4);
        vlSelfRef.__PVT___zz_decode_RS2_2 = ((0U == 
                                              (3U & 
                                               (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                                                >> 0xcU)))
                                              ? (IData)(vlSelfRef.__PVT__memory_to_writeBack_MUL_LOW)
                                              : __Vtemp_5[1U]);
    }
    vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_mask = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_address = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_data = 0U;
    if (vlSelfRef.__PVT__dataCache_1__DOT__stageB_cpuWriteToCache) {
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_mask 
            = vlSelfRef.__PVT__dataCache_1__DOT__stageB_mask;
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_address 
            = (0x3ffU & (vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress 
                         >> 2U));
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_data 
            = vlSelfRef.__PVT__memory_to_writeBack_MEMORY_STORE_DATA_RF;
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_way = 0U;
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_way 
            = vlSelfRef.__PVT__dataCache_1__DOT__stageB_waysHits;
    } else {
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_way = 0U;
    }
    if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1097) {
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_mask = 0xfU;
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_address 
            = ((0x3f8U & (vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress 
                          >> 2U)) | (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_value));
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_data 
            = vlSelfRef.__PVT__dBusWishbone_DAT_MISO_regNext;
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_way 
            = vlSelfRef.__PVT__dataCache_1__DOT__loader_waysAllocator;
    }
    vlSelfRef.__PVT__DBusCachedPlugin_redoBranch_valid = 0U;
    vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_payload_code = 0U;
    vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_valid = 0U;
    if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) {
        if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_accessError) {
            vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_payload_code 
                = ((IData)(vlSelfRef.__PVT__memory_to_writeBack_MEMORY_WR)
                    ? 7U : 5U);
            vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_valid = 1U;
        }
        if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_mmuException) {
            vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_payload_code 
                = ((IData)(vlSelfRef.__PVT__memory_to_writeBack_MEMORY_WR)
                    ? 0xfU : 0xdU);
            vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_valid = 1U;
        }
        if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_unalignedAccess) {
            vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_payload_code 
                = ((IData)(vlSelfRef.__PVT__memory_to_writeBack_MEMORY_WR)
                    ? 6U : 4U);
            vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_valid = 1U;
        }
        if (vlSelfRef.__PVT__dataCache_1_io_cpu_redo) {
            vlSelfRef.__PVT__DBusCachedPlugin_redoBranch_valid = 1U;
            vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_valid = 0U;
        }
    }
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1072 
        = ((IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_accessError) 
           | ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_refilling) 
              | ((IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_mmuException) 
                 | (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_unalignedAccess))));
    vlSelfRef.__PVT__when_IBusCachedPlugin_l250 = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_decode_isValid) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_rsp_issueDetected_1)) 
                                                      & ((~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_refilling)) 
                                                         & ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_isPaging) 
                                                            & (IData)(vlSelfRef.IBusCachedPlugin_cache__DOT____VdfgRegularize_h7dcfab9b_7_0)))));
    vlSelfRef.__PVT___zz_execute_BRANCH_COND_RESULT_1 
        = ((0U != (IData)(vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL)) 
           && ((2U == (IData)(vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL)) 
               || ((3U == (IData)(vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL)) 
                   || (IData)(__PVT___zz_execute_BRANCH_COND_RESULT))));
    vlSelfRef.lastStageRegFileWrite_payload_data = vlSelfRef.__PVT___zz_decode_RS2_2;
    if (vlSelfRef.__PVT___zz_10) {
        vlSelfRef.lastStageRegFileWrite_payload_data = 0U;
    }
    vlSelfRef.__PVT__decode_RS2 = vlSelfRef.__PVT___zz_RegFilePlugin_regFile_port1;
    if (vlSelfRef.__PVT__HazardSimplePlugin_writeBackBuffer_valid) {
        if (((IData)(vlSelfRef.__PVT__HazardSimplePlugin_writeBackBuffer_payload_address) 
             == (0x1fU & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                          >> 0x14U)))) {
            vlSelfRef.__PVT__decode_RS2 = vlSelfRef.__PVT__HazardSimplePlugin_writeBackBuffer_payload_data;
        }
    }
    if (vlSelfRef.__PVT__when_HazardSimplePlugin_l45) {
        if (((0x1fU & (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                       >> 7U)) == (0x1fU & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                            >> 0x14U)))) {
            vlSelfRef.__PVT__decode_RS2 = vlSelfRef.__PVT___zz_decode_RS2_2;
        }
    }
    if (vlSelfRef.__PVT__when_HazardSimplePlugin_l45_1) {
        if (vlSelfRef.__PVT__execute_to_memory_BYPASSABLE_MEMORY_STAGE) {
            if (vlSelfRef.__PVT__when_HazardSimplePlugin_l51_1) {
                vlSelfRef.__PVT__decode_RS2 = vlSelfRef.__PVT___zz_decode_RS2_1;
            }
        }
    }
    vlSelfRef.__PVT__decode_RS1 = vlSelfRef.__PVT___zz_RegFilePlugin_regFile_port0;
    if (vlSelfRef.__PVT__HazardSimplePlugin_writeBackBuffer_valid) {
        if (((IData)(vlSelfRef.__PVT__HazardSimplePlugin_writeBackBuffer_payload_address) 
             == (0x1fU & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                          >> 0xfU)))) {
            vlSelfRef.__PVT__decode_RS1 = vlSelfRef.__PVT__HazardSimplePlugin_writeBackBuffer_payload_data;
        }
    }
    if (vlSelfRef.__PVT__when_HazardSimplePlugin_l45) {
        if (((0x1fU & (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                       >> 7U)) == (0x1fU & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                            >> 0xfU)))) {
            vlSelfRef.__PVT__decode_RS1 = vlSelfRef.__PVT___zz_decode_RS2_2;
        }
    }
    if (vlSelfRef.__PVT__when_HazardSimplePlugin_l45_1) {
        if (vlSelfRef.__PVT__execute_to_memory_BYPASSABLE_MEMORY_STAGE) {
            if (vlSelfRef.__PVT__when_HazardSimplePlugin_l48_1) {
                vlSelfRef.__PVT__decode_RS1 = vlSelfRef.__PVT___zz_decode_RS2_1;
            }
        }
    }
    if (vlSelfRef.__PVT__when_HazardSimplePlugin_l45_2) {
        if (vlSelfRef.__PVT__decode_to_execute_BYPASSABLE_EXECUTE_STAGE) {
            if (vlSelfRef.__PVT__when_HazardSimplePlugin_l51_2) {
                vlSelfRef.__PVT__decode_RS2 = vlSelfRef.__PVT___zz_decode_RS2;
            }
            if (vlSelfRef.__PVT__when_HazardSimplePlugin_l48_2) {
                vlSelfRef.__PVT__decode_RS1 = vlSelfRef.__PVT___zz_decode_RS2;
            }
        }
    }
    vlSelfRef.__PVT__writeBack_arbitration_flushIt = 0U;
    if (vlSelfRef.__PVT__DBusCachedPlugin_redoBranch_valid) {
        vlSelfRef.__PVT__writeBack_arbitration_flushIt = 1U;
    }
    vlSelfRef.__PVT__writeBack_arbitration_flushNext = 0U;
}

extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h21e15339_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h9d107a91_0;

VL_ATTR_COLD void Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__5(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__5\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__IBusCachedPlugin_rsp_issueDetected_2;
    __PVT__IBusCachedPlugin_rsp_issueDetected_2 = 0;
    CData/*0:0*/ __PVT__execute_arbitration_isFlushed;
    __PVT__execute_arbitration_isFlushed = 0;
    CData/*0:0*/ __PVT__memory_arbitration_isFlushed;
    __PVT__memory_arbitration_isFlushed = 0;
    CData/*0:0*/ __PVT__IBusCachedPlugin_rsp_redoFetch;
    __PVT__IBusCachedPlugin_rsp_redoFetch = 0;
    CData/*0:0*/ __PVT__memory_DivPlugin_div_counter_willClear;
    __PVT__memory_DivPlugin_div_counter_willClear = 0;
    CData/*0:0*/ __PVT__dataCache_1__DOT__tagsWriteCmd_valid;
    __PVT__dataCache_1__DOT__tagsWriteCmd_valid = 0;
    CData/*0:0*/ __PVT__dataCache_1__DOT__dataWriteCmd_valid;
    __PVT__dataCache_1__DOT__dataWriteCmd_valid = 0;
    CData/*0:0*/ __PVT__dataCache_1__DOT__when_DataCache_l667;
    __PVT__dataCache_1__DOT__when_DataCache_l667 = 0;
    CData/*0:0*/ __PVT__dataCache_1__DOT__stageB_mmuRspFreeze;
    __PVT__dataCache_1__DOT__stageB_mmuRspFreeze = 0;
    CData/*5:0*/ __Vtableidx45;
    __Vtableidx45 = 0;
    CData/*6:0*/ __Vtableidx47;
    __Vtableidx47 = 0;
    // Body
    if (vlSelfRef.__PVT__DBusCachedPlugin_redoBranch_valid) {
        vlSelfRef.__PVT__writeBack_arbitration_flushNext = 1U;
    }
    if (vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_valid) {
        vlSelfRef.__PVT__writeBack_arbitration_flushNext = 1U;
    }
    if (vlSelfRef.__PVT__when_CsrPlugin_l1390) {
        vlSelfRef.__PVT__writeBack_arbitration_flushNext = 1U;
    }
    if (vlSelfRef.__PVT__when_CsrPlugin_l1456) {
        vlSelfRef.__PVT__writeBack_arbitration_flushNext = 1U;
    }
    __PVT__dataCache_1__DOT__tagsWriteCmd_valid = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter) 
                  >> 7U)))) {
        __PVT__dataCache_1__DOT__tagsWriteCmd_valid = 1U;
    }
    if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) {
        if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1072) {
            __PVT__dataCache_1__DOT__tagsWriteCmd_valid = 0U;
        }
    }
    if (vlSelfRef.__PVT__dataCache_1__DOT__loader_done) {
        __PVT__dataCache_1__DOT__tagsWriteCmd_valid = 1U;
    }
    __Vtableidx47 = (((((IData)(vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1072) 
                        << 6U) | (0x20U & ((~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__memCmdSent)) 
                                           << 5U))) 
                      | (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr) 
                          << 4U) | ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1009) 
                                    << 3U))) | (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__memCmdSent) 
                                                 << 2U) 
                                                | (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isIoAccess) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid))));
    vlSelfRef.__PVT__dataCache_1_io_mem_cmd_valid = 
        Vsim__ConstPool__TABLE_h21e15339_0[__Vtableidx47];
    __PVT__dataCache_1__DOT__dataWriteCmd_valid = 0U;
    if (vlSelfRef.__PVT__dataCache_1__DOT__stageB_cpuWriteToCache) {
        if (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr) 
             & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_waysHits))) {
            __PVT__dataCache_1__DOT__dataWriteCmd_valid = 1U;
        }
    }
    if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) {
        if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1072) {
            __PVT__dataCache_1__DOT__dataWriteCmd_valid = 0U;
        }
    }
    if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1097) {
        __PVT__dataCache_1__DOT__dataWriteCmd_valid = 1U;
    }
    vlSelfRef.__PVT__dataCache_1__DOT__stageB_loaderValid = 0U;
    if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isIoAccess)))) {
            if ((1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1009)))) {
                if (vlSelfRef.__PVT__toplevel_dataCache_1_io_mem_cmd_rValidN) {
                    vlSelfRef.__PVT__dataCache_1__DOT__stageB_loaderValid = 1U;
                }
            }
        }
        if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1072) {
            vlSelfRef.__PVT__dataCache_1__DOT__stageB_loaderValid = 0U;
        }
    }
    __Vtableidx45 = ((((IData)(vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1072) 
                       << 5U) | ((0x10U & (((~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr)) 
                                            | (IData)(vlSelfRef.__PVT__toplevel_dataCache_1_io_mem_cmd_rValidN)) 
                                           << 4U)) 
                                 | ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1009) 
                                    << 3U))) | ((((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr)
                                                   ? (IData)(vlSelfRef.__PVT__toplevel_dataCache_1_io_mem_cmd_rValidN)
                                                   : (IData)(vlSelfRef.__PVT___zz_dBus_rsp_valid)) 
                                                 << 2U) 
                                                | (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isIoAccess) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid))));
    vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_haltIt 
        = Vsim__ConstPool__TABLE_h9d107a91_0[__Vtableidx45];
    __PVT__IBusCachedPlugin_rsp_issueDetected_2 = vlSelfRef.__PVT__IBusCachedPlugin_rsp_issueDetected_1;
    vlSelfRef.__PVT__writeBack_arbitration_removeIt = 0U;
    if (vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_valid) {
        vlSelfRef.__PVT__writeBack_arbitration_removeIt = 1U;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_writeBack 
            = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_writeBack;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_writeBack = 1U;
    } else {
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_writeBack 
            = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_writeBack;
    }
    if (vlSelfRef.__PVT__writeBack_arbitration_flushIt) {
        vlSelfRef.__PVT__writeBack_arbitration_removeIt = 1U;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_writeBack = 0U;
    }
    __PVT__memory_arbitration_isFlushed = ((IData)(vlSelfRef.__PVT__writeBack_arbitration_flushNext) 
                                           | (0U != 
                                              ((IData)(vlSelfRef.__PVT__writeBack_arbitration_flushIt) 
                                               << 1U)));
    __PVT__execute_arbitration_isFlushed = ((0U != 
                                             (((IData)(vlSelfRef.__PVT__writeBack_arbitration_flushNext) 
                                               << 1U) 
                                              | (IData)(vlSelfRef.__PVT__memory_arbitration_flushNext))) 
                                            | (0U != 
                                               ((IData)(vlSelfRef.__PVT__writeBack_arbitration_flushIt) 
                                                << 2U)));
    vlSelfRef.__PVT__decode_arbitration_isFlushed = 
        ((0U != (((IData)(vlSelfRef.__PVT__writeBack_arbitration_flushNext) 
                  << 2U) | (((IData)(vlSelfRef.__PVT__memory_arbitration_flushNext) 
                             << 1U) | (IData)(vlSelfRef.__PVT__execute_arbitration_flushNext)))) 
         | (0U != ((IData)(vlSelfRef.__PVT__writeBack_arbitration_flushIt) 
                   << 3U)));
    vlSelfRef.__PVT__dataCache_1__DOT___zz_2 = 0U;
    if (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way) 
         & (IData)(__PVT__dataCache_1__DOT__tagsWriteCmd_valid))) {
        vlSelfRef.__PVT__dataCache_1__DOT___zz_2 = 1U;
    }
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l648 
        = ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_way) 
           & (IData)(__PVT__dataCache_1__DOT__dataWriteCmd_valid));
    __PVT__dataCache_1__DOT__stageB_mmuRspFreeze = 0U;
    if (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_valid) 
         | (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_loaderValid))) {
        __PVT__dataCache_1__DOT__stageB_mmuRspFreeze = 1U;
    }
    vlSelfRef.__PVT__writeBack_arbitration_haltItself = 0U;
    if (((IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) 
         & (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_haltIt))) {
        vlSelfRef.__PVT__writeBack_arbitration_haltItself = 1U;
    }
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l250) {
        __PVT__IBusCachedPlugin_rsp_issueDetected_2 = 1U;
    }
    vlSelfRef.__PVT__when_IBusCachedPlugin_l256 = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_decode_isValid) 
                                                   & ((~ (IData)(__PVT__IBusCachedPlugin_rsp_issueDetected_2)) 
                                                      & (~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_hit_valid))));
    vlSelfRef.__PVT__memory_arbitration_removeIt = 0U;
    if (vlSelfRef.__PVT__BranchPlugin_branchExceptionPort_valid) {
        vlSelfRef.__PVT__memory_arbitration_removeIt = 1U;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_memory 
            = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_memory;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_memory = 1U;
    } else {
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_memory 
            = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_memory;
    }
    if (__PVT__memory_arbitration_isFlushed) {
        vlSelfRef.__PVT__memory_arbitration_removeIt = 1U;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_memory = 0U;
    }
    vlSelfRef.__PVT__execute_arbitration_removeIt = 0U;
    if (vlSelfRef.__PVT__CsrPlugin_selfException_valid) {
        vlSelfRef.__PVT__execute_arbitration_removeIt = 1U;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_execute 
            = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_execute;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_execute = 1U;
    } else {
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_execute 
            = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_execute;
    }
    if (__PVT__execute_arbitration_isFlushed) {
        vlSelfRef.__PVT__execute_arbitration_removeIt = 1U;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_execute = 0U;
    }
    vlSelfRef.__PVT__dataCache_1__DOT___zz_1 = 0U;
    if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l648) {
        vlSelfRef.__PVT__dataCache_1__DOT___zz_1 = 1U;
    }
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l829 
        = (1U & ((~ (IData)(vlSelfRef.__PVT__writeBack_arbitration_haltItself)) 
                 & (~ (IData)(__PVT__dataCache_1__DOT__stageB_mmuRspFreeze))));
    vlSelfRef.lastStageIsFiring = ((IData)(vlSelfRef.__PVT__writeBack_arbitration_isValid) 
                                   & ((~ (IData)(vlSelfRef.__PVT__writeBack_arbitration_haltItself)) 
                                      & (~ (IData)(vlSelfRef.__PVT__writeBack_arbitration_removeIt))));
    vlSelfRef.__PVT__memory_arbitration_isStuck = ((IData)(vlSelfRef.__PVT__memory_arbitration_haltItself) 
                                                   | (IData)(vlSelfRef.__PVT__writeBack_arbitration_haltItself));
    __PVT__IBusCachedPlugin_rsp_redoFetch = 0U;
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l245) {
        __PVT__IBusCachedPlugin_rsp_redoFetch = 1U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_rsp_issueDetected_3 
        = __PVT__IBusCachedPlugin_rsp_issueDetected_2;
    vlSelfRef.__PVT__HazardSimplePlugin_writeBackWrites_valid 
        = ((IData)(vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_VALID) 
           & (IData)(vlSelfRef.lastStageIsFiring));
    __PVT__memory_DivPlugin_div_counter_willClear = 0U;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__memory_arbitration_isStuck)))) {
        __PVT__memory_DivPlugin_div_counter_willClear = 1U;
    }
    __PVT__dataCache_1__DOT__when_DataCache_l667 = 
        ((~ (IData)(vlSelfRef.__PVT__memory_arbitration_isStuck)) 
         & (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_execute_isValid));
    vlSelfRef.__VdfgRegularize_h16d7421c_3_34 = ((IData)(vlSelfRef.__PVT__memory_arbitration_isStuck) 
                                                 | (IData)(vlSelfRef.__PVT__writeBack_arbitration_haltItself));
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l256) {
        __PVT__IBusCachedPlugin_rsp_redoFetch = 1U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_fill_valid 
        = ((IData)(__PVT__IBusCachedPlugin_rsp_redoFetch) 
           & (~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_refilling)));
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l256) {
        vlSelfRef.__PVT__IBusCachedPlugin_rsp_issueDetected_3 = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_fill_valid = 1U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch = 0U;
    if (__PVT__IBusCachedPlugin_rsp_redoFetch) {
        vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch = 1U;
    }
    vlSelfRef.__PVT__when_IBusCachedPlugin_l262 = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_decode_isValid) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_rsp_issueDetected_3)) 
                                                      & ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_hit_error) 
                                                         | ((~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_isPaging)) 
                                                            & (IData)(vlSelfRef.IBusCachedPlugin_cache__DOT____VdfgRegularize_h7dcfab9b_7_0)))));
    vlSelfRef.lastStageRegFileWrite_valid = vlSelfRef.__PVT__HazardSimplePlugin_writeBackWrites_valid;
    if (vlSelfRef.__PVT___zz_10) {
        vlSelfRef.lastStageRegFileWrite_valid = 1U;
    }
    vlSelfRef.__PVT__memory_DivPlugin_div_counter_valueNext 
        = (((0x21U == (IData)(vlSelfRef.__PVT__memory_DivPlugin_div_counter_value)) 
            & (IData)(vlSelfRef.__PVT__memory_DivPlugin_div_counter_willIncrement))
            ? 0U : (0x3fU & ((IData)(vlSelfRef.__PVT__memory_DivPlugin_div_counter_value) 
                             + (IData)(vlSelfRef.__PVT__memory_DivPlugin_div_counter_willIncrement))));
    if (__PVT__memory_DivPlugin_div_counter_willClear) {
        vlSelfRef.__PVT__memory_DivPlugin_div_counter_valueNext = 0U;
    }
    vlSelfRef.__PVT__dataCache_1__DOT__tagsReadCmd_valid = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__tagsReadCmd_payload = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_payload = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_valid = 0U;
    if (__PVT__dataCache_1__DOT__when_DataCache_l667) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsReadCmd_valid = 1U;
        vlSelfRef.__PVT__dataCache_1__DOT__tagsReadCmd_payload 
            = (0x7fU & (vlSelfRef.__PVT__execute_SrcPlugin_addSub 
                        >> 5U));
        vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_payload 
            = (0x3ffU & (vlSelfRef.__PVT__execute_SrcPlugin_addSub 
                         >> 2U));
        vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_valid = 1U;
    }
    vlSelfRef.__PVT__execute_arbitration_isStuck = 
        ((IData)(vlSelfRef.__PVT__execute_arbitration_haltItself) 
         | ((IData)(vlSelfRef.__PVT__execute_arbitration_haltByOther) 
            | (IData)(vlSelfRef.__VdfgRegularize_h16d7421c_3_34)));
    vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_payload_code = 0U;
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l250) {
        vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_payload_code = 0xcU;
    }
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l262) {
        vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_payload_code = 1U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_valid = 0U;
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l250) {
        vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_valid 
            = vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_readyForError;
    }
}

VL_ATTR_COLD void Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__6(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__6\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__IBusCachedPlugin_cache_io_cpu_prefetch_haltIt;
    __PVT__IBusCachedPlugin_cache_io_cpu_prefetch_haltIt = 0;
    CData/*1:0*/ __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6;
    __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6 = 0;
    CData/*0:0*/ __PVT__IBusCachedPlugin_rsp_issueDetected_4;
    __PVT__IBusCachedPlugin_rsp_issueDetected_4 = 0;
    CData/*0:0*/ __PVT__decode_arbitration_haltByOther;
    __PVT__decode_arbitration_haltByOther = 0;
    CData/*0:0*/ __PVT__IBusCachedPlugin_fetcherHalt;
    __PVT__IBusCachedPlugin_fetcherHalt = 0;
    CData/*3:0*/ __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload;
    __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload = 0;
    // Body
    __PVT__IBusCachedPlugin_rsp_issueDetected_4 = vlSelfRef.__PVT__IBusCachedPlugin_rsp_issueDetected_3;
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l262) {
        vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_valid 
            = vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_readyForError;
        __PVT__IBusCachedPlugin_rsp_issueDetected_4 = 1U;
    }
    vlSelfRef.__PVT___zz_1 = 0U;
    if (vlSelfRef.lastStageRegFileWrite_valid) {
        vlSelfRef.__PVT___zz_1 = 1U;
    }
    vlSelfRef.__PVT__dataCache_1__DOT___zz_ways_0_dataReadRspMem 
        = ((~ (IData)(vlSelfRef.__PVT__memory_arbitration_isStuck)) 
           & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_valid));
    vlSelfRef.__PVT__execute_CsrPlugin_writeEnable 
        = ((~ (IData)(vlSelfRef.__PVT__execute_arbitration_isStuck)) 
           & (IData)(vlSelfRef.__PVT__execute_CsrPlugin_writeInstruction));
    vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_2_halt = 0U;
    if (__PVT__IBusCachedPlugin_rsp_issueDetected_4) {
        vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_2_halt = 1U;
    }
    vlSelfRef.__PVT__decode_arbitration_isValid = (
                                                   (~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_2_halt)) 
                                                   & (IData)(vlSelfRef.__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_output_m2sPipe_valid));
    vlSelfRef.__PVT__IBusCachedPlugin_cache_io_flush 
        = ((IData)(vlSelfRef.__PVT__decode_arbitration_isValid) 
           & (0x1008U == (0x5048U & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)));
    vlSelfRef.__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code 
        = ((((~ ((0x17U == (0x5fU & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                 | ((0x6fU == (0x7fU & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                    | ((0x1073U == (0x107fU & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                       | ((0x2073U == (0x207fU & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                          | ((0x4063U == (0x407fU & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                             | ((0x2013U == (0x207fU 
                                             & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                | ((0x13U == (0x107fU 
                                              & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                   | ((0x23U == (0x603fU 
                                                 & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                      | ((3U == (0x207fU 
                                                 & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                         | ((3U == 
                                             (0x505fU 
                                              & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                            | ((0x63U 
                                                == 
                                                (0x707bU 
                                                 & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                               | ((0xfU 
                                                   == 
                                                   (0x607fU 
                                                    & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                  | ((0x33U 
                                                      == 
                                                      (0xfc00007fU 
                                                       & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                     | ((0x500fU 
                                                         == 
                                                         (0x1f0707fU 
                                                          & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                        | ((0x5013U 
                                                            == 
                                                            (0xbe00705fU 
                                                             & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                           | ((0x1013U 
                                                               == 
                                                               (0xfe00305fU 
                                                                & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                              | ((0x33U 
                                                                  == 
                                                                  (0xbe00707fU 
                                                                   & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                                 | ((0x10200073U 
                                                                     == 
                                                                     (0xdfffffffU 
                                                                      & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                                                    | ((0x10500073U 
                                                                        == vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen) 
                                                                       | (0x73U 
                                                                          == vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))))))))))))))))))))) 
             & (IData)(vlSelfRef.__PVT__decode_arbitration_isValid)) 
            << 1U) | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_valid));
    vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_active 
        = ((IData)(vlSelfRef.__PVT__CsrPlugin_interrupt_valid) 
           & (IData)(vlSelfRef.__PVT__decode_arbitration_isValid));
    vlSelfRef.__PVT__IBusCachedPlugin_predictionJumpInterface_valid 
        = ((IData)(vlSelfRef.__PVT__decode_arbitration_isValid) 
           & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_decodePrediction_cmd_hadBranch));
    __PVT__IBusCachedPlugin_cache_io_cpu_prefetch_haltIt 
        = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_valid) 
           | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_flushPending));
    if ((1U & (~ ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_flushCounter) 
                  >> 7U)))) {
        __PVT__IBusCachedPlugin_cache_io_cpu_prefetch_haltIt = 1U;
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT___zz_when_InstructionCache_l342)))) {
        __PVT__IBusCachedPlugin_cache_io_cpu_prefetch_haltIt = 1U;
    }
    if (vlSelfRef.__PVT__IBusCachedPlugin_cache_io_flush) {
        __PVT__IBusCachedPlugin_cache_io_cpu_prefetch_haltIt = 1U;
    }
    vlSelfRef.__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code_1 
        = (1U & ((~ ((IData)(vlSelfRef.__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code) 
                     - (IData)(1U))) & (IData)(vlSelfRef.__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code)));
    vlSelfRef.__PVT__decode_arbitration_removeIt = 0U;
    vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_decode 
        = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_decode;
    if ((0U != (IData)(vlSelfRef.__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code))) {
        vlSelfRef.__PVT__decode_arbitration_removeIt = 1U;
    }
    if (vlSelfRef.__PVT__decode_arbitration_isFlushed) {
        vlSelfRef.__PVT__decode_arbitration_removeIt = 1U;
    }
    if ((0U != (IData)(vlSelfRef.__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code))) {
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_decode = 1U;
    }
    if (vlSelfRef.__PVT__decode_arbitration_isFlushed) {
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_decode = 0U;
    }
    __PVT__decode_arbitration_haltByOther = 0U;
    if (((IData)(vlSelfRef.__PVT__decode_arbitration_isValid) 
         & ((IData)(vlSelfRef.__PVT__HazardSimplePlugin_src0Hazard) 
            | (IData)(vlSelfRef.__PVT__HazardSimplePlugin_src1Hazard)))) {
        __PVT__decode_arbitration_haltByOther = 1U;
    }
    if (vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_active) {
        __PVT__decode_arbitration_haltByOther = 1U;
    }
    if (((IData)(vlSelfRef.__PVT__when_CsrPlugin_l1456) 
         | (((IData)(vlSelfRef.__PVT__memory_arbitration_isValid) 
             & (1U == (IData)(vlSelfRef.__PVT__execute_to_memory_ENV_CTRL))) 
            | ((IData)(vlSelfRef.__PVT__execute_arbitration_isValid) 
               & (1U == (IData)(vlSelfRef.__PVT__decode_to_execute_ENV_CTRL)))))) {
        __PVT__decode_arbitration_haltByOther = 1U;
    }
    vlSelfRef.__PVT__decode_arbitration_flushNext = 0U;
    if (vlSelfRef.__PVT__IBusCachedPlugin_predictionJumpInterface_valid) {
        vlSelfRef.__PVT__decode_arbitration_flushNext = 1U;
    }
    if ((0U != (IData)(vlSelfRef.__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code))) {
        vlSelfRef.__PVT__decode_arbitration_flushNext = 1U;
    }
    __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload 
        = ((((IData)(vlSelfRef.__PVT__IBusCachedPlugin_predictionJumpInterface_valid) 
             << 3U) | ((IData)(vlSelfRef.__PVT__BranchPlugin_jumpInterface_valid) 
                       << 2U)) | (((IData)(vlSelfRef.__PVT__CsrPlugin_jumpInterface_valid) 
                                   << 1U) | (IData)(vlSelfRef.__PVT__DBusCachedPlugin_redoBranch_valid)));
    vlSelfRef.__PVT__IBusCachedPlugin_jump_pcLoad_valid 
        = (0U != ((((IData)(vlSelfRef.__PVT__CsrPlugin_jumpInterface_valid) 
                    << 3U) | ((IData)(vlSelfRef.__PVT__BranchPlugin_jumpInterface_valid) 
                              << 2U)) | (((IData)(vlSelfRef.__PVT__DBusCachedPlugin_redoBranch_valid) 
                                          << 1U) | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_predictionJumpInterface_valid))));
    vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_0_halt = 0U;
    if (__PVT__IBusCachedPlugin_cache_io_cpu_prefetch_haltIt) {
        vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_0_halt = 1U;
    }
    vlSelfRef.__PVT__when_CsrPlugin_l1340 = (1U & (
                                                   (~ (IData)(vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_active)) 
                                                   | (IData)(vlSelfRef.__PVT__decode_arbitration_removeIt)));
    __PVT__IBusCachedPlugin_fetcherHalt = 0U;
    if ((0U != ((((IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_writeBack) 
                  << 3U) | ((IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_memory) 
                            << 2U)) | (((IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_execute) 
                                        << 1U) | (IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_decode))))) {
        __PVT__IBusCachedPlugin_fetcherHalt = 1U;
    }
    if (vlSelfRef.__PVT__when_CsrPlugin_l1390) {
        __PVT__IBusCachedPlugin_fetcherHalt = 1U;
    }
    if (vlSelfRef.__PVT__when_CsrPlugin_l1456) {
        __PVT__IBusCachedPlugin_fetcherHalt = 1U;
    }
    vlSelfRef.__PVT__decode_arbitration_isStuck = ((IData)(__PVT__decode_arbitration_haltByOther) 
                                                   | ((IData)(vlSelfRef.__PVT__execute_arbitration_isStuck) 
                                                      | (IData)(vlSelfRef.__VdfgRegularize_h16d7421c_3_34)));
    vlSelfRef.__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_1 
        = ((~ ((IData)(__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload) 
               - (IData)(1U))) & (IData)(__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload));
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_flushed = 0U;
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 0U;
    if (vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_flushed = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 1U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_prefetch_isValid 
        = ((~ (IData)(__PVT__IBusCachedPlugin_fetcherHalt)) 
           & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_booted));
    vlSelfRef.__PVT__decode_INSTRUCTION_ANTICIPATED 
        = ((IData)(vlSelfRef.__PVT__decode_arbitration_isStuck)
            ? vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen
            : vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT___zz_banks_0_port1);
    vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_flush 
        = ((IData)(vlSelfRef.__PVT__decode_arbitration_removeIt) 
           | (((~ (IData)(vlSelfRef.__PVT__decode_arbitration_isStuck)) 
               & (IData)(vlSelfRef.__PVT__decode_arbitration_flushNext)) 
              | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch)));
    vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_1_output_ready 
        = (1U & ((~ (IData)(vlSelfRef.__PVT__decode_arbitration_isStuck)) 
                 & (~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_2_halt))));
    __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6 
        = (3U & (((IData)(vlSelfRef.__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_1) 
                  >> 1U) | (- (IData)((1U & ((IData)(vlSelfRef.__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_1) 
                                             >> 3U))))));
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pcRegPropagate = 0U;
    if (vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_1_output_ready) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pcRegPropagate = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_ready 
            = (1U & (~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_0_halt)));
    } else {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_ready = 0U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pc = 
        (vlSelfRef.IBusCachedPlugin_fetchPc_pcReg + 
         ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_inc) 
          << 2U));
    if (vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pc 
            = vlSelfRef.__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_output_m2sPipe_payload;
    }
    if (vlSelfRef.__PVT__IBusCachedPlugin_jump_pcLoad_valid) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_flushed = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pc 
            = ((0U == (IData)(__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6))
                ? vlSelfRef.__PVT__memory_to_writeBack_PC
                : ((1U == (IData)(__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6))
                    ? vlSelfRef.__PVT__CsrPlugin_jumpInterface_payload
                    : ((2U == (IData)(__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6))
                        ? vlSelfRef.__PVT__execute_to_memory_BRANCH_CALC
                        : vlSelfRef.__PVT__IBusCachedPlugin_predictionJumpInterface_payload)));
    }
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pc = 
        (0xfffffffcU & vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pc);
}

VL_ATTR_COLD void Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__7(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__7\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__when_Fetcher_l133 = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction) 
                                          | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pcRegPropagate));
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_fire 
        = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_prefetch_isValid) 
           & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_ready));
}

VL_ATTR_COLD void Vsim_VexRiscv___ctor_var_reset(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__PVT__externalResetVector = VL_RAND_RESET_I(32);
    vlSelf->__PVT__timerInterrupt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__softwareInterrupt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__externalInterruptArray = VL_RAND_RESET_I(32);
    vlSelf->__PVT__iBusWishbone_CYC = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iBusWishbone_STB = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iBusWishbone_ACK = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iBusWishbone_WE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iBusWishbone_ADR = VL_RAND_RESET_I(30);
    vlSelf->__PVT__iBusWishbone_DAT_MISO = VL_RAND_RESET_I(32);
    vlSelf->__PVT__iBusWishbone_DAT_MOSI = VL_RAND_RESET_I(32);
    vlSelf->__PVT__iBusWishbone_SEL = VL_RAND_RESET_I(4);
    vlSelf->__PVT__iBusWishbone_ERR = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iBusWishbone_CTI = VL_RAND_RESET_I(3);
    vlSelf->__PVT__iBusWishbone_BTE = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dBusWishbone_CYC = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dBusWishbone_STB = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dBusWishbone_ACK = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dBusWishbone_WE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dBusWishbone_ADR = VL_RAND_RESET_I(30);
    vlSelf->__PVT__dBusWishbone_DAT_MISO = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dBusWishbone_DAT_MOSI = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dBusWishbone_SEL = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dBusWishbone_ERR = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dBusWishbone_CTI = VL_RAND_RESET_I(3);
    vlSelf->__PVT__dBusWishbone_BTE = VL_RAND_RESET_I(2);
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache_io_flush = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache_io_cpu_prefetch_isValid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache_io_cpu_decode_isValid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache_io_cpu_fill_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_execute_isValid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_writeBack_isValid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_flush_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_RegFilePlugin_regFile_port0 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_RegFilePlugin_regFile_port1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_cache_io_mem_cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_execute_haltIt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_writeBack_haltIt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_writeBack_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dataCache_1_io_cpu_writeBack_mmuException = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_writeBack_unalignedAccess = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_writeBack_accessError = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_flush_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_cpu_redo = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_mem_cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_mem_cmd_payload_wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1_io_mem_cmd_payload_address = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dataCache_1_io_mem_cmd_payload_size = VL_RAND_RESET_I(3);
    vlSelf->__PVT___zz_writeBack_DBusCachedPlugin_rspShifted = VL_RAND_RESET_I(8);
    vlSelf->__PVT___zz_writeBack_DBusCachedPlugin_rspShifted_2 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__decode_ENV_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT___zz_decode_to_execute_BRANCH_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_SHIFT_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_ALU_BITWISE_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_SRC2_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_ALU_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_SRC1_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT___zz_decode_RS2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__decode_RS2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__decode_RS1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_decode_RS2_1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__decode_SRC_USE_SUB_LESS = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_SRC_LESS = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_INSTRUCTION_ANTICIPATED = VL_RAND_RESET_I(32);
    vlSelf->__PVT__decode_REGFILE_WRITE_VALID = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_decode_RS2_2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_rsp_issueDetected_3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_rsp_issueDetected_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_arbitration_removeIt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_arbitration_flushNext = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_arbitration_isValid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_arbitration_isStuck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_arbitration_isFlushed = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_arbitration_haltItself = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_arbitration_haltByOther = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_arbitration_removeIt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_arbitration_flushNext = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_arbitration_isValid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_arbitration_isStuck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_arbitration_haltItself = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_arbitration_removeIt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_arbitration_flushNext = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_arbitration_isValid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_arbitration_isStuck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__writeBack_arbitration_haltItself = VL_RAND_RESET_I(1);
    vlSelf->__PVT__writeBack_arbitration_removeIt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__writeBack_arbitration_flushIt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__writeBack_arbitration_flushNext = VL_RAND_RESET_I(1);
    vlSelf->__PVT__writeBack_arbitration_isValid = VL_RAND_RESET_I(1);
    vlSelf->lastStageInstruction = VL_RAND_RESET_I(32);
    vlSelf->lastStagePc = VL_RAND_RESET_I(32);
    vlSelf->lastStageIsValid = VL_RAND_RESET_I(1);
    vlSelf->lastStageIsFiring = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_predictionJumpInterface_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_predictionJumpInterface_payload = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_decodePrediction_cmd_hadBranch = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_decodeExceptionPort_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_decodeExceptionPort_payload_code = VL_RAND_RESET_I(4);
    vlSelf->__PVT__DBusCachedPlugin_redoBranch_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__DBusCachedPlugin_exceptionBus_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__DBusCachedPlugin_exceptionBus_payload_code = VL_RAND_RESET_I(4);
    vlSelf->__PVT__BranchPlugin_jumpInterface_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__BranchPlugin_branchExceptionPort_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_csrMapping_readDataSignal = VL_RAND_RESET_I(32);
    vlSelf->CsrPlugin_inWfi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_jumpInterface_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_jumpInterface_payload = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CsrPlugin_selfException_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_selfException_payload_code = VL_RAND_RESET_I(4);
    vlSelf->__PVT__IBusCachedPlugin_jump_pcLoad_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_1 = VL_RAND_RESET_I(4);
    vlSelf->__PVT__IBusCachedPlugin_fetchPc_output_ready = VL_RAND_RESET_I(1);
    vlSelf->IBusCachedPlugin_fetchPc_pcReg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_fetchPc_correction = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_fetchPc_output_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_fetchPc_pcRegPropagate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_fetchPc_booted = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_fetchPc_inc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_Fetcher_l133 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_fetchPc_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_fetchPc_flushed = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_iBusRsp_redoFetch = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_iBusRsp_stages_0_halt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_iBusRsp_stages_1_output_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_iBusRsp_stages_2_halt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_iBusRsp_flush = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_input_valid_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_output_m2sPipe_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_output_m2sPipe_payload = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_iBusRsp_readyForError = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_injector_nextPcCalc_valids_0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_injector_nextPcCalc_valids_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_s1_tightlyCoupledHit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_s2_tightlyCoupledHit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_IBusCachedPlugin_l245 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_IBusCachedPlugin_l250 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_IBusCachedPlugin_l256 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_IBusCachedPlugin_l262 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_rValidN = VL_RAND_RESET_I(1);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_rData_wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_rData_address = VL_RAND_RESET_I(32);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_rData_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_rData_mask = VL_RAND_RESET_I(4);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_rData_size = VL_RAND_RESET_I(3);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rValid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_address = VL_RAND_RESET_I(32);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_mask = VL_RAND_RESET_I(4);
    vlSelf->__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_size = VL_RAND_RESET_I(3);
    vlSelf->lastStageRegFileWrite_valid = VL_RAND_RESET_I(1);
    vlSelf->lastStageRegFileWrite_payload_address = VL_RAND_RESET_I(5);
    vlSelf->lastStageRegFileWrite_payload_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_10 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_execute_SRC1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_execute_SRC2_4 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__execute_SrcPlugin_addSub = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_execute_FullBarrelShifterPlugin_reversed = VL_RAND_RESET_I(32);
    vlSelf->__PVT__execute_FullBarrelShifterPlugin_reversed = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_decode_RS2_3 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__HazardSimplePlugin_src0Hazard = VL_RAND_RESET_I(1);
    vlSelf->__PVT__HazardSimplePlugin_src1Hazard = VL_RAND_RESET_I(1);
    vlSelf->__PVT__HazardSimplePlugin_writeBackWrites_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__HazardSimplePlugin_writeBackBuffer_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__HazardSimplePlugin_writeBackBuffer_payload_address = VL_RAND_RESET_I(5);
    vlSelf->__PVT__HazardSimplePlugin_writeBackBuffer_payload_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__when_HazardSimplePlugin_l45 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_HazardSimplePlugin_l48_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_HazardSimplePlugin_l51_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_HazardSimplePlugin_l45_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_HazardSimplePlugin_l48_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_HazardSimplePlugin_l51_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_HazardSimplePlugin_l45_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_BranchPlugin_eq = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_execute_BRANCH_COND_RESULT_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_BranchPlugin_branch_src2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CsrPlugin_mtvec_base = VL_RAND_RESET_I(30);
    vlSelf->__PVT__CsrPlugin_mepc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CsrPlugin_mstatus_MIE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_mstatus_MPIE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_mstatus_MPP = VL_RAND_RESET_I(2);
    vlSelf->__PVT__CsrPlugin_mip_MEIP = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_mip_MTIP = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_mip_MSIP = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_mie_MEIE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_mie_MTIE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_mie_MSIE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_mcause_interrupt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_mcause_exceptionCode = VL_RAND_RESET_I(4);
    vlSelf->__PVT__CsrPlugin_mtval = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_when_CsrPlugin_l1302 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_when_CsrPlugin_l1302_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_when_CsrPlugin_l1302_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_decode = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_execute = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_memory = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_writeBack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_decode = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_execute = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_memory = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_writeBack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionContext_code = VL_RAND_RESET_I(4);
    vlSelf->__PVT__CsrPlugin_exceptionPortCtrl_exceptionContext_badAddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code = VL_RAND_RESET_I(2);
    vlSelf->__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_interrupt_valid = VL_RAND_RESET_I(1);
    vlSelf->CsrPlugin_interrupt_code = VL_RAND_RESET_I(4);
    vlSelf->__PVT__CsrPlugin_interrupt_targetPrivilege = VL_RAND_RESET_I(2);
    vlSelf->__PVT__CsrPlugin_pipelineLiberator_pcValids_0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_pipelineLiberator_pcValids_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_pipelineLiberator_pcValids_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_pipelineLiberator_active = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_CsrPlugin_l1340 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_pipelineLiberator_done = VL_RAND_RESET_I(1);
    vlSelf->CsrPlugin_interruptJump = VL_RAND_RESET_I(1);
    vlSelf->CsrPlugin_hadException = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CsrPlugin_targetPrivilege = VL_RAND_RESET_I(2);
    vlSelf->__PVT__CsrPlugin_trapCause = VL_RAND_RESET_I(4);
    vlSelf->__PVT__CsrPlugin_xtvec_base = VL_RAND_RESET_I(30);
    vlSelf->__PVT__when_CsrPlugin_l1390 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_CsrPlugin_l1456 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__when_CsrPlugin_l1555 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_writeInstruction = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_writeEnable = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_writeDataSignal = VL_RAND_RESET_I(32);
    vlSelf->__PVT__when_CsrPlugin_l1587 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_DivPlugin_rs1 = VL_RAND_RESET_Q(33);
    vlSelf->__PVT__memory_DivPlugin_rs2 = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(65, vlSelf->__PVT__memory_DivPlugin_accumulator);
    vlSelf->__PVT__memory_DivPlugin_div_needRevert = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_DivPlugin_div_counter_willIncrement = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_DivPlugin_div_counter_valueNext = VL_RAND_RESET_I(6);
    vlSelf->__PVT__memory_DivPlugin_div_counter_value = VL_RAND_RESET_I(6);
    vlSelf->__PVT__memory_DivPlugin_div_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_DivPlugin_div_result = VL_RAND_RESET_I(32);
    vlSelf->__PVT__when_MulDivIterativePlugin_l128 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_DivPlugin_div_stage_0_remainderMinusDenominator = VL_RAND_RESET_Q(33);
    vlSelf->__PVT__memory_DivPlugin_div_stage_0_outRemainder = VL_RAND_RESET_I(32);
    vlSelf->__PVT__memory_DivPlugin_div_stage_0_outNumerator = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_memory_DivPlugin_div_result = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_memory_DivPlugin_rs2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_memory_DivPlugin_rs1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_memory_DivPlugin_rs1_1 = VL_RAND_RESET_Q(33);
    vlSelf->__PVT__externalInterruptArray_regNext = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_externalInterrupt = VL_RAND_RESET_I(32);
    vlSelf->__PVT__decode_to_execute_PC = VL_RAND_RESET_I(32);
    vlSelf->__PVT__execute_to_memory_PC = VL_RAND_RESET_I(32);
    vlSelf->__PVT__memory_to_writeBack_PC = VL_RAND_RESET_I(32);
    vlSelf->__PVT__decode_to_execute_INSTRUCTION = VL_RAND_RESET_I(32);
    vlSelf->__PVT__execute_to_memory_INSTRUCTION = VL_RAND_RESET_I(32);
    vlSelf->__PVT__memory_to_writeBack_INSTRUCTION = VL_RAND_RESET_I(32);
    vlSelf->__PVT__decode_to_execute_SRC1_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_to_execute_SRC_USE_SUB_LESS = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_MEMORY_ENABLE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_to_memory_MEMORY_ENABLE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_to_writeBack_MEMORY_ENABLE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_ALU_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_to_execute_SRC2_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_to_execute_REGFILE_WRITE_VALID = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_to_memory_REGFILE_WRITE_VALID = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_to_writeBack_REGFILE_WRITE_VALID = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_BYPASSABLE_EXECUTE_STAGE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_BYPASSABLE_MEMORY_STAGE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_to_memory_BYPASSABLE_MEMORY_STAGE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_MEMORY_WR = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_to_memory_MEMORY_WR = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_to_writeBack_MEMORY_WR = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_MEMORY_MANAGMENT = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_SRC_LESS_UNSIGNED = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_ALU_BITWISE_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_to_execute_SHIFT_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__execute_to_memory_SHIFT_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_to_execute_BRANCH_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_to_execute_IS_CSR = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_ENV_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__execute_to_memory_ENV_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__memory_to_writeBack_ENV_CTRL = VL_RAND_RESET_I(2);
    vlSelf->__PVT__decode_to_execute_IS_MUL = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_to_memory_IS_MUL = VL_RAND_RESET_I(1);
    vlSelf->__PVT__memory_to_writeBack_IS_MUL = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_IS_DIV = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_to_memory_IS_DIV = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_IS_RS1_SIGNED = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_IS_RS2_SIGNED = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_RS1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__decode_to_execute_RS2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__decode_to_execute_SRC2_FORCE_ZERO = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_PREDICTION_HAD_BRANCHED2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__decode_to_execute_CSR_WRITE_OPCODE = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_to_memory_MEMORY_STORE_DATA_RF = VL_RAND_RESET_I(32);
    vlSelf->__PVT__memory_to_writeBack_MEMORY_STORE_DATA_RF = VL_RAND_RESET_I(32);
    vlSelf->__PVT__execute_to_memory_REGFILE_WRITE_DATA = VL_RAND_RESET_I(32);
    vlSelf->__PVT__memory_to_writeBack_REGFILE_WRITE_DATA = VL_RAND_RESET_I(32);
    vlSelf->__PVT__execute_to_memory_SHIFT_RIGHT = VL_RAND_RESET_I(32);
    vlSelf->__PVT__execute_to_memory_BRANCH_DO = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_to_memory_BRANCH_CALC = VL_RAND_RESET_I(32);
    vlSelf->__PVT__execute_to_memory_MUL_LL = VL_RAND_RESET_I(32);
    vlSelf->__PVT__execute_to_memory_MUL_LH = VL_RAND_RESET_Q(34);
    vlSelf->__PVT__execute_to_memory_MUL_HL = VL_RAND_RESET_Q(34);
    vlSelf->__PVT__execute_to_memory_MUL_HH = VL_RAND_RESET_Q(34);
    vlSelf->__PVT__memory_to_writeBack_MUL_HH = VL_RAND_RESET_Q(34);
    vlSelf->__PVT__memory_to_writeBack_MUL_LOW = VL_RAND_RESET_Q(52);
    vlSelf->__PVT__execute_CsrPlugin_csr_3264 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_csr_768 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_csr_836 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_csr_772 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_csr_773 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_csr_833 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_csr_834 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_csr_835 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_csr_3008 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__execute_CsrPlugin_csr_4032 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit_1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit_2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit_3 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit_4 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit_5 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit_6 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit_7 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit_8 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_CsrPlugin_csrMapping_readDataInit_9 = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_iBusWishbone_ADR = VL_RAND_RESET_I(3);
    vlSelf->__PVT__when_InstructionCache_l239 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_iBus_rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iBusWishbone_DAT_MISO_regNext = VL_RAND_RESET_I(32);
    vlSelf->__PVT___zz_dBusWishbone_ADR = VL_RAND_RESET_I(3);
    vlSelf->__PVT___zz_dBus_cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_dBus_cmd_ready_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___zz_dBus_rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dBusWishbone_DAT_MISO_regNext = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->RegFilePlugin_regFile[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__VdfgRegularize_h16d7421c_3_20 = VL_RAND_RESET_Q(34);
    vlSelf->__VdfgRegularize_h16d7421c_3_21 = VL_RAND_RESET_Q(34);
    vlSelf->__VdfgRegularize_h16d7421c_3_34 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_h16d7421c_3_36 = VL_RAND_RESET_I(16);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT___zz_banks_0_port1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT___zz_ways_0_tags_port1 = VL_RAND_RESET_I(22);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT___zz_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT___zz_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__lineLoader_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__lineLoader_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__lineLoader_address = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__lineLoader_hadError = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__lineLoader_flushPending = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__lineLoader_flushCounter = VL_RAND_RESET_I(8);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT___zz_when_InstructionCache_l342 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__when_InstructionCache_l351 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__lineLoader_cmdSent = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__lineLoader_wordIndex = VL_RAND_RESET_I(3);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__lineLoader_write_tag_0_payload_data_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_physicalAddress = VL_RAND_RESET_I(32);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_isPaging = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_allowExecute = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_exception = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_refilling = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__decodeStage_hit_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__IBusCachedPlugin_cache__DOT__decodeStage_hit_error = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->__PVT__IBusCachedPlugin_cache__DOT__banks_0[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        vlSelf->__PVT__IBusCachedPlugin_cache__DOT__ways_0_tags[__Vi0] = VL_RAND_RESET_I(22);
    }
    vlSelf->IBusCachedPlugin_cache__DOT____VdfgRegularize_h7dcfab9b_7_0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT___zz_ways_0_tags_port0 = VL_RAND_RESET_I(22);
    vlSelf->__PVT__dataCache_1__DOT___zz_loader_waysAllocator = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dataCache_1__DOT___zz_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT___zz_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__tagsReadCmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__tagsReadCmd_payload = VL_RAND_RESET_I(7);
    vlSelf->__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__tagsWriteCmd_payload_address = VL_RAND_RESET_I(7);
    vlSelf->__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_address = VL_RAND_RESET_I(20);
    vlSelf->__PVT__dataCache_1__DOT__dataReadCmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__dataReadCmd_payload = VL_RAND_RESET_I(10);
    vlSelf->__PVT__dataCache_1__DOT__dataWriteCmd_payload_way = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__dataWriteCmd_payload_address = VL_RAND_RESET_I(10);
    vlSelf->__PVT__dataCache_1__DOT__dataWriteCmd_payload_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dataCache_1__DOT__dataWriteCmd_payload_mask = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dataCache_1__DOT___zz_ways_0_dataReadRspMem = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__when_DataCache_l648 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__memCmdSent = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT___zz_stage0_mask = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dataCache_1__DOT__stage0_mask = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dataCache_1__DOT__stageA_request_wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageA_request_size = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dataCache_1__DOT__stageA_mask = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dataCache_1__DOT__stageA_wayInvalidate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stage0_dataColisions_regNextWhen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_request_wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_request_size = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dataCache_1__DOT__when_DataCache_l829 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dataCache_1__DOT__stageB_mmuRsp_isIoAccess = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_mmuRsp_isPaging = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_mmuRsp_allowRead = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_mmuRsp_allowWrite = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_mmuRsp_exception = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_mmuRsp_refilling = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_tagsReadRsp_0_error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_dataReadRsp_0 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dataCache_1__DOT__stageB_wayInvalidate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_dataColisions = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_unaligned = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_waysHitsBeforeInvalidate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_waysHits = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_mask = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dataCache_1__DOT__stageB_loaderValid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_flusher_waitDone = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_flusher_counter = VL_RAND_RESET_I(8);
    vlSelf->__PVT__dataCache_1__DOT__when_DataCache_l863 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_flusher_start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__stageB_cpuWriteToCache = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__when_DataCache_l1009 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__when_DataCache_l1072 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__loader_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__loader_counter_willIncrement = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__loader_counter_valueNext = VL_RAND_RESET_I(3);
    vlSelf->__PVT__dataCache_1__DOT__loader_counter_value = VL_RAND_RESET_I(3);
    vlSelf->__PVT__dataCache_1__DOT__loader_waysAllocator = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__loader_error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__loader_killReg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__when_DataCache_l1097 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__loader_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__when_DataCache_l1125 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dataCache_1__DOT__loader_valid_regNext = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        vlSelf->__PVT__dataCache_1__DOT__ways_0_tags[__Vi0] = VL_RAND_RESET_I(22);
    }
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->__PVT__dataCache_1__DOT__ways_0_data_symbol0[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->__PVT__dataCache_1__DOT__ways_0_data_symbol1[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->__PVT__dataCache_1__DOT__ways_0_data_symbol2[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->__PVT__dataCache_1__DOT__ways_0_data_symbol3[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__dataCache_1__DOT___zz_ways_0_datasymbol_read = VL_RAND_RESET_I(8);
    vlSelf->__PVT__dataCache_1__DOT___zz_ways_0_datasymbol_read_1 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__dataCache_1__DOT___zz_ways_0_datasymbol_read_2 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__dataCache_1__DOT___zz_ways_0_datasymbol_read_3 = VL_RAND_RESET_I(8);
    vlSelf->dataCache_1__DOT____VdfgRegularize_h7f3e83cb_8_0 = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__CsrPlugin_mstatus_MPIE = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__IBusCachedPlugin_cache__DOT__lineLoader_wordIndex = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__dataCache_1__DOT__stageB_flusher_waitDone = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__dataCache_1__DOT__stageB_flusher_counter = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__dataCache_1__DOT__stageB_flusher_start = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__dataCache_1__DOT__loader_error = VL_RAND_RESET_I(1);
    vlSelf->__VdlySet__RegFilePlugin_regFile__v0 = 0;
    vlSelf->__VdlyVal__IBusCachedPlugin_cache__DOT__banks_0__v0 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__IBusCachedPlugin_cache__DOT__banks_0__v0 = VL_RAND_RESET_I(10);
    vlSelf->__VdlySet__IBusCachedPlugin_cache__DOT__banks_0__v0 = 0;
    vlSelf->__VdlyVal__IBusCachedPlugin_cache__DOT__ways_0_tags__v0 = VL_RAND_RESET_I(22);
    vlSelf->__VdlyDim0__IBusCachedPlugin_cache__DOT__ways_0_tags__v0 = VL_RAND_RESET_I(7);
    vlSelf->__VdlySet__IBusCachedPlugin_cache__DOT__ways_0_tags__v0 = 0;
    vlSelf->__VdlyVal__dataCache_1__DOT__ways_0_data_symbol2__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__dataCache_1__DOT__ways_0_data_symbol2__v0 = VL_RAND_RESET_I(10);
    vlSelf->__VdlySet__dataCache_1__DOT__ways_0_data_symbol2__v0 = 0;
    vlSelf->__VdlyVal__dataCache_1__DOT__ways_0_data_symbol0__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__dataCache_1__DOT__ways_0_data_symbol0__v0 = VL_RAND_RESET_I(10);
    vlSelf->__VdlySet__dataCache_1__DOT__ways_0_data_symbol0__v0 = 0;
    vlSelf->__VdlyVal__dataCache_1__DOT__ways_0_data_symbol1__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__dataCache_1__DOT__ways_0_data_symbol1__v0 = VL_RAND_RESET_I(10);
    vlSelf->__VdlySet__dataCache_1__DOT__ways_0_data_symbol1__v0 = 0;
    vlSelf->__VdlyVal__dataCache_1__DOT__ways_0_data_symbol3__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__dataCache_1__DOT__ways_0_data_symbol3__v0 = VL_RAND_RESET_I(10);
    vlSelf->__VdlySet__dataCache_1__DOT__ways_0_data_symbol3__v0 = 0;
}
