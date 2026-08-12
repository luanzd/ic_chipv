// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim_VexRiscv.h"

VL_INLINE_OPT void Vsim_VexRiscv___ico_sequent__TOP__sim__VexRiscv__0(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___ico_sequent__TOP__sim__VexRiscv__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*1:0*/ __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6;
    __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6 = 0;
    CData/*0:0*/ __PVT__execute_arbitration_isFlushed;
    __PVT__execute_arbitration_isFlushed = 0;
    CData/*0:0*/ __PVT__memory_arbitration_isFlushed;
    __PVT__memory_arbitration_isFlushed = 0;
    CData/*0:0*/ __PVT__IBusCachedPlugin_fetcherHalt;
    __PVT__IBusCachedPlugin_fetcherHalt = 0;
    CData/*3:0*/ __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload;
    __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload = 0;
    // Body
    vlSelfRef.__PVT__CsrPlugin_trapCause = vlSelfRef.CsrPlugin_interrupt_code;
    vlSelfRef.__PVT__HazardSimplePlugin_writeBackWrites_valid 
        = ((IData)(vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_VALID) 
           & (IData)(vlSelfRef.lastStageIsFiring));
    vlSelfRef.__PVT__CsrPlugin_targetPrivilege = vlSelfRef.__PVT__CsrPlugin_interrupt_targetPrivilege;
    vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_done 
        = vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_pcValids_2;
    if ((0U != (((IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_writeBack) 
                 << 2U) | (((IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_memory) 
                            << 1U) | (IData)(vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_execute))))) {
        vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_done = 0U;
    }
    if (vlSelfRef.CsrPlugin_hadException) {
        vlSelfRef.__PVT__CsrPlugin_trapCause = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionContext_code;
        vlSelfRef.__PVT__CsrPlugin_targetPrivilege = 3U;
        vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_done = 0U;
    }
    vlSelfRef.lastStageRegFileWrite_valid = vlSelfRef.__PVT__HazardSimplePlugin_writeBackWrites_valid;
    if (vlSelfRef.__PVT___zz_10) {
        vlSelfRef.lastStageRegFileWrite_valid = 1U;
    }
    vlSelfRef.__PVT__CsrPlugin_xtvec_base = 0U;
    if ((3U == (IData)(vlSelfRef.__PVT__CsrPlugin_targetPrivilege))) {
        vlSelfRef.__PVT__CsrPlugin_xtvec_base = vlSelfRef.__PVT__CsrPlugin_mtvec_base;
    }
    vlSelfRef.CsrPlugin_interruptJump = ((IData)(vlSelfRef.__PVT__CsrPlugin_interrupt_valid) 
                                         & (IData)(vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_done));
    vlSelfRef.__PVT___zz_1 = 0U;
    if (vlSelfRef.lastStageRegFileWrite_valid) {
        vlSelfRef.__PVT___zz_1 = 1U;
    }
    vlSelfRef.__PVT__when_CsrPlugin_l1390 = ((IData)(vlSelfRef.CsrPlugin_hadException) 
                                             | (IData)(vlSelfRef.CsrPlugin_interruptJump));
    vlSelfRef.__PVT__CsrPlugin_jumpInterface_payload = 0U;
    vlSelfRef.__PVT__CsrPlugin_jumpInterface_valid = 0U;
    vlSelfRef.__PVT__writeBack_arbitration_flushNext = 0U;
    if (vlSelfRef.__PVT__DBusCachedPlugin_redoBranch_valid) {
        vlSelfRef.__PVT__writeBack_arbitration_flushNext = 1U;
    }
    if (vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_valid) {
        vlSelfRef.__PVT__writeBack_arbitration_flushNext = 1U;
    }
    if (vlSelfRef.__PVT__when_CsrPlugin_l1390) {
        vlSelfRef.__PVT__CsrPlugin_jumpInterface_payload 
            = (vlSelfRef.__PVT__CsrPlugin_xtvec_base 
               << 2U);
        vlSelfRef.__PVT__CsrPlugin_jumpInterface_valid = 1U;
        vlSelfRef.__PVT__writeBack_arbitration_flushNext = 1U;
    }
    if (vlSelfRef.__PVT__when_CsrPlugin_l1456) {
        if ((3U == (3U & (vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
                          >> 0x1cU)))) {
            vlSelfRef.__PVT__CsrPlugin_jumpInterface_payload 
                = vlSelfRef.__PVT__CsrPlugin_mepc;
        }
        vlSelfRef.__PVT__CsrPlugin_jumpInterface_valid = 1U;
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
    if (vlSelfRef.__PVT__when_CsrPlugin_l1456) {
        vlSelfRef.__PVT__writeBack_arbitration_flushNext = 1U;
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
    vlSelfRef.__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_1 
        = ((~ ((IData)(__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload) 
               - (IData)(1U))) & (IData)(__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload));
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_flushed = 0U;
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 0U;
    if (vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_flushed = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 1U;
    }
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
    vlSelfRef.__PVT__decode_arbitration_removeIt = 0U;
    if ((0U != (IData)(vlSelfRef.__PVT___zz_CsrPlugin_exceptionPortCtrl_exceptionContext_code))) {
        vlSelfRef.__PVT__decode_arbitration_removeIt = 1U;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_decode 
            = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_decode;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_decode = 1U;
    } else {
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_decode 
            = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValidsRegs_decode;
    }
    if (vlSelfRef.__PVT__decode_arbitration_isFlushed) {
        vlSelfRef.__PVT__decode_arbitration_removeIt = 1U;
        vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionValids_decode = 0U;
    }
    __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6 
        = (3U & (((IData)(vlSelfRef.__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_1) 
                  >> 1U) | (- (IData)((1U & ((IData)(vlSelfRef.__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_1) 
                                             >> 3U))))));
    if (vlSelfRef.__PVT__IBusCachedPlugin_jump_pcLoad_valid) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_flushed = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 1U;
    }
    vlSelfRef.__PVT__when_Fetcher_l133 = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction) 
                                          | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pcRegPropagate));
    vlSelfRef.__PVT__when_CsrPlugin_l1340 = (1U & (
                                                   (~ (IData)(vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_active)) 
                                                   | (IData)(vlSelfRef.__PVT__decode_arbitration_removeIt)));
    vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_flush 
        = ((IData)(vlSelfRef.__PVT__decode_arbitration_removeIt) 
           | (((~ (IData)(vlSelfRef.__PVT__decode_arbitration_isStuck)) 
               & (IData)(vlSelfRef.__PVT__decode_arbitration_flushNext)) 
              | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch)));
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
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pc = 
        (vlSelfRef.IBusCachedPlugin_fetchPc_pcReg + 
         ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_inc) 
          << 2U));
    if (vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pc 
            = vlSelfRef.__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_output_m2sPipe_payload;
    }
    if (vlSelfRef.__PVT__IBusCachedPlugin_jump_pcLoad_valid) {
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
    vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_prefetch_isValid 
        = ((~ (IData)(__PVT__IBusCachedPlugin_fetcherHalt)) 
           & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_booted));
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_fire 
        = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_prefetch_isValid) 
           & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_ready));
}

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__5(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__5\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ (IData)(vlSelfRef.__PVT__execute_arbitration_isStuck)))) {
        vlSelfRef.__PVT__decode_to_execute_REGFILE_WRITE_VALID 
            = vlSelfRef.__PVT__decode_REGFILE_WRITE_VALID;
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__writeBack_arbitration_haltItself)))) {
        vlSelfRef.__PVT__memory_to_writeBack_MEMORY_STORE_DATA_RF 
            = vlSelfRef.__PVT__execute_to_memory_MEMORY_STORE_DATA_RF;
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__memory_arbitration_isStuck)))) {
        vlSelfRef.__PVT__execute_to_memory_MEMORY_STORE_DATA_RF 
            = ((0U == (3U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                             >> 0xcU))) ? ((vlSelfRef.__PVT__decode_to_execute_RS2 
                                            << 0x18U) 
                                           | ((0xff0000U 
                                               & (vlSelfRef.__PVT__decode_to_execute_RS2 
                                                  << 0x10U)) 
                                              | ((0xff00U 
                                                  & (vlSelfRef.__PVT__decode_to_execute_RS2 
                                                     << 8U)) 
                                                 | (0xffU 
                                                    & vlSelfRef.__PVT__decode_to_execute_RS2))))
                : ((1U == (3U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                 >> 0xcU))) ? ((vlSelfRef.__PVT__decode_to_execute_RS2 
                                                << 0x10U) 
                                               | (0xffffU 
                                                  & vlSelfRef.__PVT__decode_to_execute_RS2))
                    : vlSelfRef.__PVT__decode_to_execute_RS2));
    }
}

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__8(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__8\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__IBusCachedPlugin_rsp_redoFetch;
    __PVT__IBusCachedPlugin_rsp_redoFetch = 0;
    // Body
    __PVT__IBusCachedPlugin_rsp_redoFetch = 0U;
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l245) {
        __PVT__IBusCachedPlugin_rsp_redoFetch = 1U;
    }
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l256) {
        __PVT__IBusCachedPlugin_rsp_redoFetch = 1U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_fill_valid 
        = ((IData)(__PVT__IBusCachedPlugin_rsp_redoFetch) 
           & (~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_refilling)));
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l256) {
        vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_fill_valid = 1U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch = 0U;
    if (__PVT__IBusCachedPlugin_rsp_redoFetch) {
        vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch = 1U;
    }
}

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__10(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__10\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ (IData)(vlSelfRef.__PVT__memory_arbitration_isStuck)))) {
        vlSelfRef.__PVT__execute_to_memory_MEMORY_ENABLE 
            = vlSelfRef.__PVT__decode_to_execute_MEMORY_ENABLE;
        vlSelfRef.__PVT__execute_to_memory_BRANCH_CALC 
            = (0xfffffffeU & (((3U == (IData)(vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL))
                                ? vlSelfRef.__PVT__decode_to_execute_RS1
                                : vlSelfRef.__PVT__decode_to_execute_PC) 
                              + vlSelfRef.__PVT__execute_BranchPlugin_branch_src2));
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__execute_arbitration_isStuck)))) {
        vlSelfRef.__PVT__decode_to_execute_RS2 = vlSelfRef.__PVT__decode_RS2;
        vlSelfRef.__PVT__decode_to_execute_IS_RS2_SIGNED 
            = (0U == (0x1000U & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen));
        vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
            = vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen;
        vlSelfRef.__PVT__decode_to_execute_MEMORY_ENABLE 
            = (0U == (0x58U & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen));
        vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL 
            = vlSelfRef.__PVT___zz_decode_to_execute_BRANCH_CTRL;
        vlSelfRef.__PVT__decode_to_execute_RS1 = vlSelfRef.__PVT__decode_RS1;
        vlSelfRef.__PVT__decode_to_execute_PC = vlSelfRef.__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_output_m2sPipe_payload;
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__writeBack_arbitration_haltItself)))) {
        vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_DATA 
            = vlSelfRef.__PVT___zz_decode_RS2_1;
    }
    vlSelfRef.__PVT___zz_writeBack_DBusCachedPlugin_rspShifted_2 
        = (0xffU & ((2U & vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_DATA)
                     ? (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data 
                        >> 0x18U) : (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data 
                                     >> 8U)));
    if (vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_1_output_ready) {
        vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
            = vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT___zz_banks_0_port1;
        vlSelfRef.__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_output_m2sPipe_payload 
            = vlSelfRef.IBusCachedPlugin_fetchPc_pcReg;
    }
    vlSelfRef.__PVT___zz_execute_SRC1 = ((0U == (IData)(vlSelfRef.__PVT__decode_to_execute_SRC1_CTRL))
                                          ? vlSelfRef.__PVT__decode_to_execute_RS1
                                          : ((2U == (IData)(vlSelfRef.__PVT__decode_to_execute_SRC1_CTRL))
                                              ? 4U : 
                                             ((1U == (IData)(vlSelfRef.__PVT__decode_to_execute_SRC1_CTRL))
                                               ? (0xfffff000U 
                                                  & vlSelfRef.__PVT__decode_to_execute_INSTRUCTION)
                                               : (0x1fU 
                                                  & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                     >> 0xfU)))));
    vlSelfRef.__PVT___zz_execute_SRC2_4 = ((0U == (IData)(vlSelfRef.__PVT__decode_to_execute_SRC2_CTRL))
                                            ? vlSelfRef.__PVT__decode_to_execute_RS2
                                            : ((1U 
                                                == (IData)(vlSelfRef.__PVT__decode_to_execute_SRC2_CTRL))
                                                ? (
                                                   ((- (IData)(
                                                               (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                                >> 0x1fU))) 
                                                    << 0xcU) 
                                                   | (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                      >> 0x14U))
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelfRef.__PVT__decode_to_execute_SRC2_CTRL))
                                                    ? 
                                                   (((- (IData)(
                                                                (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                                 >> 0x1fU))) 
                                                     << 0xcU) 
                                                    | ((0xfe0U 
                                                        & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                           >> 0x14U)) 
                                                       | (0x1fU 
                                                          & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                                             >> 7U))))
                                                    : vlSelfRef.__PVT__decode_to_execute_PC)));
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
    vlSelfRef.__PVT___zz_decode_to_execute_BRANCH_CTRL 
        = ((((0x48U == (0x48U & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
             | (4U == (0x1cU & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))) 
            << 1U) | (0x40U == (0x58U & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)));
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
}

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__17(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__17\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__RegFilePlugin_regFile__v0 = 0U;
    vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_write_tag_0_payload_data_valid 
        = (1U & ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_flushCounter) 
                 >> 7U));
    if (vlSelfRef.__VdlySet__IBusCachedPlugin_cache__DOT__ways_0_tags__v0) {
        vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__ways_0_tags[vlSelfRef.__VdlyDim0__IBusCachedPlugin_cache__DOT__ways_0_tags__v0] 
            = vlSelfRef.__VdlyVal__IBusCachedPlugin_cache__DOT__ways_0_tags__v0;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_fire = 0U;
    if (vlSelfRef.__PVT___zz_iBus_rsp_valid) {
        if ((7U == (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_wordIndex))) {
            vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_fire = 1U;
        }
    }
    vlSelfRef.lastStageInstruction = vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION;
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
    vlSelfRef.__PVT__IBusCachedPlugin_decodePrediction_cmd_hadBranch 
        = ((2U == (IData)(vlSelfRef.__PVT___zz_decode_to_execute_BRANCH_CTRL)) 
           | ((1U == (IData)(vlSelfRef.__PVT___zz_decode_to_execute_BRANCH_CTRL)) 
              & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                 >> 0x1fU)));
    if ((1U & ((2U == (IData)(vlSelfRef.__PVT___zz_decode_to_execute_BRANCH_CTRL))
                ? (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                   >> 0x15U) : (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                >> 8U)))) {
        vlSelfRef.__PVT__IBusCachedPlugin_decodePrediction_cmd_hadBranch = 0U;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_predictionJumpInterface_payload 
        = (vlSelfRef.__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_output_m2sPipe_payload 
           + ((2U == (IData)(vlSelfRef.__PVT___zz_decode_to_execute_BRANCH_CTRL))
               ? ((((- (IData)((vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                >> 0x1fU))) << 0x15U) 
                   | (0x100000U & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                   >> 0xbU))) | (((0xff000U 
                                                   & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen) 
                                                  | (0x800U 
                                                     & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                                        >> 9U))) 
                                                 | (0x7feU 
                                                    & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                                       >> 0x14U))))
               : (((- (IData)((vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                               >> 0x1fU))) << 0xdU) 
                  | (((0x1000U & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                  >> 0x13U)) | (0x800U 
                                                & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                                   << 4U))) 
                     | ((0x7e0U & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                   >> 0x14U)) | (0x1eU 
                                                 & (vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen 
                                                    >> 7U)))))));
}

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__19(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__19\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__decode_arbitration_haltByOther;
    __PVT__decode_arbitration_haltByOther = 0;
    CData/*0:0*/ __PVT__execute_arbitration_isFlushed;
    __PVT__execute_arbitration_isFlushed = 0;
    CData/*0:0*/ __PVT__memory_arbitration_isFlushed;
    __PVT__memory_arbitration_isFlushed = 0;
    CData/*0:0*/ __PVT__IBusCachedPlugin_fetcherHalt;
    __PVT__IBusCachedPlugin_fetcherHalt = 0;
    // Body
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
    vlSelfRef.lastStageRegFileWrite_payload_data = vlSelfRef.__PVT___zz_decode_RS2_2;
    if (vlSelfRef.__PVT___zz_10) {
        vlSelfRef.lastStageRegFileWrite_payload_data = 0U;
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
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_flushed = 0U;
    if (vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_redoFetch) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_flushed = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 0U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 1U;
    } else {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 0U;
    }
    if (vlSelfRef.__PVT__IBusCachedPlugin_jump_pcLoad_valid) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_flushed = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction = 1U;
    }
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
    vlSelfRef.__PVT__when_CsrPlugin_l1340 = (1U & (
                                                   (~ (IData)(vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_active)) 
                                                   | (IData)(vlSelfRef.__PVT__decode_arbitration_removeIt)));
    vlSelfRef.__PVT__decode_arbitration_isStuck = ((IData)(__PVT__decode_arbitration_haltByOther) 
                                                   | ((IData)(vlSelfRef.__PVT__execute_arbitration_isStuck) 
                                                      | (IData)(vlSelfRef.__VdfgRegularize_h16d7421c_3_34)));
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
    vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_prefetch_isValid 
        = ((~ (IData)(__PVT__IBusCachedPlugin_fetcherHalt)) 
           & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_booted));
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pcRegPropagate = 0U;
    if (vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_1_output_ready) {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pcRegPropagate = 1U;
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_ready 
            = (1U & (~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_iBusRsp_stages_0_halt)));
    } else {
        vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_ready = 0U;
    }
    vlSelfRef.__PVT__when_Fetcher_l133 = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_correction) 
                                          | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_pcRegPropagate));
    vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_fire 
        = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_prefetch_isValid) 
           & (IData)(vlSelfRef.__PVT__IBusCachedPlugin_fetchPc_output_ready));
}

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__20(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__20\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1125 
        = (1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_valid)));
    vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_size 
        = vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_size;
    vlSelfRef.__PVT__dataCache_1__DOT__stageB_cpuWriteToCache = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1097 
        = ((IData)(vlSelfRef.__PVT___zz_dBus_rsp_valid) 
           & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_valid));
    vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_wr 
        = vlSelfRef.__PVT__dataCache_1__DOT__stageB_request_wr;
    if (vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isIoAccess)))) {
            if ((1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1009)))) {
                vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_size = 5U;
                vlSelfRef.__PVT__dataCache_1_io_mem_cmd_payload_wr = 0U;
            }
            if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1009) {
                vlSelfRef.__PVT__dataCache_1__DOT__stageB_cpuWriteToCache = 1U;
            }
        }
    }
    if (vlSelfRef.__PVT__dataCache_1__DOT___zz_ways_0_dataReadRspMem) {
        vlSelfRef.__PVT__dataCache_1__DOT___zz_ways_0_datasymbol_read 
            = vlSelfRef.__PVT__dataCache_1__DOT__ways_0_data_symbol0
            [vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_payload];
        vlSelfRef.__PVT__dataCache_1__DOT___zz_ways_0_datasymbol_read_3 
            = vlSelfRef.__PVT__dataCache_1__DOT__ways_0_data_symbol3
            [vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_payload];
        vlSelfRef.__PVT__dataCache_1__DOT___zz_ways_0_datasymbol_read_1 
            = vlSelfRef.__PVT__dataCache_1__DOT__ways_0_data_symbol1
            [vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_payload];
        vlSelfRef.__PVT__dataCache_1__DOT___zz_ways_0_datasymbol_read_2 
            = vlSelfRef.__PVT__dataCache_1__DOT__ways_0_data_symbol2
            [vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_payload];
    }
    vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_way = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_willIncrement = 0U;
    if (vlSelfRef.__PVT__dataCache_1__DOT__stageB_cpuWriteToCache) {
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_way 
            = vlSelfRef.__PVT__dataCache_1__DOT__stageB_waysHits;
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_data = 0U;
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_data 
            = vlSelfRef.__PVT__memory_to_writeBack_MEMORY_STORE_DATA_RF;
    } else {
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_data = 0U;
    }
    if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1097) {
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_way 
            = vlSelfRef.__PVT__dataCache_1__DOT__loader_waysAllocator;
        vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_willIncrement = 1U;
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_data 
            = vlSelfRef.__PVT__dBusWishbone_DAT_MISO_regNext;
    }
    if (vlSelfRef.__VdlySet__dataCache_1__DOT__ways_0_data_symbol0__v0) {
        vlSelfRef.__PVT__dataCache_1__DOT__ways_0_data_symbol0[vlSelfRef.__VdlyDim0__dataCache_1__DOT__ways_0_data_symbol0__v0] 
            = vlSelfRef.__VdlyVal__dataCache_1__DOT__ways_0_data_symbol0__v0;
    }
    if (vlSelfRef.__VdlySet__dataCache_1__DOT__ways_0_data_symbol3__v0) {
        vlSelfRef.__PVT__dataCache_1__DOT__ways_0_data_symbol3[vlSelfRef.__VdlyDim0__dataCache_1__DOT__ways_0_data_symbol3__v0] 
            = vlSelfRef.__VdlyVal__dataCache_1__DOT__ways_0_data_symbol3__v0;
    }
    if (vlSelfRef.__VdlySet__dataCache_1__DOT__ways_0_data_symbol1__v0) {
        vlSelfRef.__PVT__dataCache_1__DOT__ways_0_data_symbol1[vlSelfRef.__VdlyDim0__dataCache_1__DOT__ways_0_data_symbol1__v0] 
            = vlSelfRef.__VdlyVal__dataCache_1__DOT__ways_0_data_symbol1__v0;
    }
    if (vlSelfRef.__VdlySet__dataCache_1__DOT__ways_0_data_symbol2__v0) {
        vlSelfRef.__PVT__dataCache_1__DOT__ways_0_data_symbol2[vlSelfRef.__VdlyDim0__dataCache_1__DOT__ways_0_data_symbol2__v0] 
            = vlSelfRef.__VdlyVal__dataCache_1__DOT__ways_0_data_symbol2__v0;
    }
    vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_valueNext 
        = (7U & ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_value) 
                 + (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_willIncrement)));
    vlSelfRef.__PVT__dataCache_1__DOT__loader_done 
        = ((7U == (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_value)) 
           & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_willIncrement));
    vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter) 
                  >> 7U)))) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way = 1U;
    }
    if (vlSelfRef.__PVT__dataCache_1__DOT__loader_done) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way 
            = vlSelfRef.__PVT__dataCache_1__DOT__loader_waysAllocator;
    }
}

extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h21e15339_0;

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__21(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__21\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__dataCache_1__DOT__stageB_mmuRspFreeze;
    __PVT__dataCache_1__DOT__stageB_mmuRspFreeze = 0;
    CData/*6:0*/ __Vtableidx47;
    __Vtableidx47 = 0;
    // Body
    vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_start 
        = vlSelfRef.__Vdly__dataCache_1__DOT__stageB_flusher_start;
    vlSelfRef.__PVT__dataCache_1__DOT__loader_error 
        = vlSelfRef.__Vdly__dataCache_1__DOT__loader_error;
    vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_address = 0U;
    if (vlSelfRef.__PVT__dataCache_1__DOT__stageB_cpuWriteToCache) {
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_address 
            = (0x3ffU & (vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress 
                         >> 2U));
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_mask = 0U;
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_mask 
            = vlSelfRef.__PVT__dataCache_1__DOT__stageB_mask;
    } else {
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_mask = 0U;
    }
    if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1097) {
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_address 
            = ((0x3f8U & (vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress 
                          >> 2U)) | (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_value));
        vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_mask = 0xfU;
    }
    vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_address = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_address = 0U;
    vlSelfRef.__PVT___zz_memory_DivPlugin_div_result 
        = ((0x2000U & vlSelfRef.__PVT__execute_to_memory_INSTRUCTION)
            ? vlSelfRef.__PVT__memory_DivPlugin_accumulator[0U]
            : (IData)(vlSelfRef.__PVT__memory_DivPlugin_rs1));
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
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l863 
        = ((0U != (0x1fU & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                            >> 0xfU))) & (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_flush_valid));
    vlSelfRef.__PVT___zz_memory_DivPlugin_rs1_1 = (
                                                   ((QData)((IData)(
                                                                    ((IData)(vlSelfRef.__PVT__decode_to_execute_IS_RS1_SIGNED) 
                                                                     & (vlSelfRef.__PVT__decode_to_execute_RS1 
                                                                        >> 0x1fU)))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelfRef.__PVT__decode_to_execute_RS1)));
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
    vlSelfRef.__PVT___zz_memory_DivPlugin_rs1 = ((IData)(vlSelfRef.__PVT__decode_to_execute_IS_DIV) 
                                                 & ((vlSelfRef.__PVT__decode_to_execute_RS1 
                                                     >> 0x1fU) 
                                                    & (IData)(vlSelfRef.__PVT__decode_to_execute_IS_RS1_SIGNED)));
    vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_error = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter) 
                  >> 7U)))) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_address 
            = (0x7fU & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_flusher_counter));
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_valid = 0U;
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_valid = 0U;
    } else {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_valid = 0U;
    }
    if (vlSelfRef.__PVT__dataCache_1__DOT__loader_done) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_address 
            = (vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress 
               >> 0xcU);
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_address 
            = (0x7fU & (vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_physicalAddress 
                        >> 5U));
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_error 
            = vlSelfRef.__PVT__dataCache_1__DOT__loader_error;
        vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_data_valid 
            = (1U & (~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_killReg)));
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
    vlSelfRef.__PVT__memory_DivPlugin_div_stage_0_remainderMinusDenominator 
        = (0x1ffffffffULL & ((((QData)((IData)(vlSelfRef.__PVT__memory_DivPlugin_accumulator[0U])) 
                               << 1U) | (QData)((IData)(
                                                        (1U 
                                                         & (IData)(
                                                                   (vlSelfRef.__PVT__memory_DivPlugin_rs1 
                                                                    >> 0x1fU)))))) 
                             - (QData)((IData)(vlSelfRef.__PVT__memory_DivPlugin_rs2))));
    __PVT__dataCache_1__DOT__stageB_mmuRspFreeze = 0U;
    if (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__loader_valid) 
         | (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_loaderValid))) {
        __PVT__dataCache_1__DOT__stageB_mmuRspFreeze = 1U;
    }
    vlSelfRef.__PVT___zz_memory_DivPlugin_rs2 = ((vlSelfRef.__PVT__decode_to_execute_RS2 
                                                  >> 0x1fU) 
                                                 & (IData)(vlSelfRef.__PVT__decode_to_execute_IS_RS2_SIGNED));
    vlSelfRef.__PVT__memory_DivPlugin_div_stage_0_outNumerator 
        = (((IData)(vlSelfRef.__PVT__memory_DivPlugin_rs1) 
            << 1U) | (1U & (~ (IData)((vlSelfRef.__PVT__memory_DivPlugin_div_stage_0_remainderMinusDenominator 
                                       >> 0x20U)))));
    vlSelfRef.__PVT__memory_DivPlugin_div_stage_0_outRemainder 
        = ((1U & (IData)((vlSelfRef.__PVT__memory_DivPlugin_div_stage_0_remainderMinusDenominator 
                          >> 0x20U))) ? ((vlSelfRef.__PVT__memory_DivPlugin_accumulator[0U] 
                                          << 1U) | 
                                         (1U & (IData)(
                                                       (vlSelfRef.__PVT__memory_DivPlugin_rs1 
                                                        >> 0x1fU))))
            : (IData)(vlSelfRef.__PVT__memory_DivPlugin_div_stage_0_remainderMinusDenominator));
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l829 
        = (1U & ((~ (IData)(vlSelfRef.__PVT__writeBack_arbitration_haltItself)) 
                 & (~ (IData)(__PVT__dataCache_1__DOT__stageB_mmuRspFreeze))));
}

extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h959b1508_0;

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__22(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__22\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT___zz_execute_BRANCH_COND_RESULT;
    __PVT___zz_execute_BRANCH_COND_RESULT = 0;
    CData/*0:0*/ __PVT__dataCache_1__DOT__tagsWriteCmd_valid;
    __PVT__dataCache_1__DOT__tagsWriteCmd_valid = 0;
    CData/*0:0*/ __PVT__dataCache_1__DOT__dataWriteCmd_valid;
    __PVT__dataCache_1__DOT__dataWriteCmd_valid = 0;
    CData/*0:0*/ __PVT__dataCache_1__DOT__when_DataCache_l667;
    __PVT__dataCache_1__DOT__when_DataCache_l667 = 0;
    CData/*6:0*/ __Vtableidx44;
    __Vtableidx44 = 0;
    // Body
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
    __PVT__dataCache_1__DOT__when_DataCache_l667 = 
        ((~ (IData)(vlSelfRef.__PVT__memory_arbitration_isStuck)) 
         & (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_execute_isValid));
    vlSelfRef.__PVT___zz_execute_FullBarrelShifterPlugin_reversed 
        = ((0xfffff000U & vlSelfRef.__PVT___zz_execute_FullBarrelShifterPlugin_reversed) 
           | ((((0x800U & (vlSelfRef.__PVT___zz_execute_SRC1 
                           >> 9U)) | ((0x400U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                 >> 0xbU)) 
                                      | (0x200U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                   >> 0xdU)))) 
               | ((0x100U & (vlSelfRef.__PVT___zz_execute_SRC1 
                             >> 0xfU)) | ((0x80U & 
                                           (vlSelfRef.__PVT___zz_execute_SRC1 
                                            >> 0x11U)) 
                                          | (0x40U 
                                             & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                >> 0x13U))))) 
              | (((0x20U & (vlSelfRef.__PVT___zz_execute_SRC1 
                            >> 0x15U)) | ((0x10U & 
                                           (vlSelfRef.__PVT___zz_execute_SRC1 
                                            >> 0x17U)) 
                                          | (8U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                   >> 0x19U)))) 
                 | ((4U & (vlSelfRef.__PVT___zz_execute_SRC1 
                           >> 0x1bU)) | ((2U & (vlSelfRef.__PVT___zz_execute_SRC1 
                                                >> 0x1dU)) 
                                         | (vlSelfRef.__PVT___zz_execute_SRC1 
                                            >> 0x1fU))))));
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
    vlSelfRef.__PVT__dataCache_1__DOT___zz_2 = 0U;
    if (((IData)(vlSelfRef.__PVT__dataCache_1__DOT__tagsWriteCmd_payload_way) 
         & (IData)(__PVT__dataCache_1__DOT__tagsWriteCmd_valid))) {
        vlSelfRef.__PVT__dataCache_1__DOT___zz_2 = 1U;
    }
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l648 
        = ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__dataWriteCmd_payload_way) 
           & (IData)(__PVT__dataCache_1__DOT__dataWriteCmd_valid));
    vlSelfRef.__PVT__dataCache_1__DOT__stage0_mask 
        = (0xfU & ((IData)(vlSelfRef.__PVT__dataCache_1__DOT___zz_stage0_mask) 
                   << (3U & vlSelfRef.__PVT__execute_SrcPlugin_addSub)));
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
    vlSelfRef.__PVT__dataCache_1__DOT__tagsReadCmd_valid = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_valid = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__tagsReadCmd_payload = 0U;
    vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_payload = 0U;
    if (__PVT__dataCache_1__DOT__when_DataCache_l667) {
        vlSelfRef.__PVT__dataCache_1__DOT__tagsReadCmd_valid = 1U;
        vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_valid = 1U;
        vlSelfRef.__PVT__dataCache_1__DOT__tagsReadCmd_payload 
            = (0x7fU & (vlSelfRef.__PVT__execute_SrcPlugin_addSub 
                        >> 5U));
        vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_payload 
            = (0x3ffU & (vlSelfRef.__PVT__execute_SrcPlugin_addSub 
                         >> 2U));
    }
    vlSelfRef.__PVT__execute_FullBarrelShifterPlugin_reversed 
        = ((1U == (IData)(vlSelfRef.__PVT__decode_to_execute_SHIFT_CTRL))
            ? vlSelfRef.__PVT___zz_execute_FullBarrelShifterPlugin_reversed
            : vlSelfRef.__PVT___zz_execute_SRC1);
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
    vlSelfRef.__PVT__dataCache_1__DOT___zz_1 = 0U;
    if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l648) {
        vlSelfRef.__PVT__dataCache_1__DOT___zz_1 = 1U;
    }
    vlSelfRef.__PVT__dataCache_1__DOT___zz_ways_0_dataReadRspMem 
        = ((~ (IData)(vlSelfRef.__PVT__memory_arbitration_isStuck)) 
           & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__dataReadCmd_valid));
    vlSelfRef.__PVT___zz_execute_BRANCH_COND_RESULT_1 
        = ((0U != (IData)(vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL)) 
           && ((2U == (IData)(vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL)) 
               || ((3U == (IData)(vlSelfRef.__PVT__decode_to_execute_BRANCH_CTRL)) 
                   || (IData)(__PVT___zz_execute_BRANCH_COND_RESULT))));
}

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__23(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__23\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*1:0*/ __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6;
    __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6 = 0;
    // Body
    vlSelfRef.__PVT__CsrPlugin_selfException_payload_code = 0U;
    if (vlSelfRef.__PVT__when_CsrPlugin_l1555) {
        vlSelfRef.__PVT__CsrPlugin_selfException_payload_code = 0xbU;
    }
    vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_payload_code = 0U;
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l250) {
        vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_payload_code = 0xcU;
    }
    if (vlSelfRef.__PVT__when_IBusCachedPlugin_l262) {
        vlSelfRef.__PVT__IBusCachedPlugin_decodeExceptionPort_payload_code = 1U;
    }
    vlSelfRef.__PVT__execute_CsrPlugin_writeEnable 
        = ((~ (IData)(vlSelfRef.__PVT__execute_arbitration_isStuck)) 
           & (IData)(vlSelfRef.__PVT__execute_CsrPlugin_writeInstruction));
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_writeDataSignal 
        = ((0x2000U & vlSelfRef.__PVT__decode_to_execute_INSTRUCTION)
            ? ((0x1000U & vlSelfRef.__PVT__decode_to_execute_INSTRUCTION)
                ? ((~ vlSelfRef.__PVT___zz_execute_SRC1) 
                   & vlSelfRef.__PVT__CsrPlugin_csrMapping_readDataSignal)
                : (vlSelfRef.__PVT__CsrPlugin_csrMapping_readDataSignal 
                   | vlSelfRef.__PVT___zz_execute_SRC1))
            : vlSelfRef.__PVT___zz_execute_SRC1);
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
    __PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_6 
        = (3U & (((IData)(vlSelfRef.__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_1) 
                  >> 1U) | (- (IData)((1U & ((IData)(vlSelfRef.__PVT___zz_IBusCachedPlugin_jump_pcLoad_payload_1) 
                                             >> 3U))))));
    vlSelfRef.__PVT__CsrPlugin_trapCause = vlSelfRef.CsrPlugin_interrupt_code;
    if (vlSelfRef.CsrPlugin_hadException) {
        vlSelfRef.__PVT__CsrPlugin_trapCause = vlSelfRef.__PVT__CsrPlugin_exceptionPortCtrl_exceptionContext_code;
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

VL_INLINE_OPT void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__24(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__24\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__memory_DivPlugin_div_counter_willClear;
    __PVT__memory_DivPlugin_div_counter_willClear = 0;
    // Body
    vlSelfRef.__PVT__writeBack_arbitration_removeIt = 0U;
    if (vlSelfRef.__PVT__DBusCachedPlugin_exceptionBus_valid) {
        vlSelfRef.__PVT__writeBack_arbitration_removeIt = 1U;
    }
    if (vlSelfRef.__PVT__writeBack_arbitration_flushIt) {
        vlSelfRef.__PVT__writeBack_arbitration_removeIt = 1U;
    }
    __PVT__memory_DivPlugin_div_counter_willClear = 0U;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__memory_arbitration_isStuck)))) {
        __PVT__memory_DivPlugin_div_counter_willClear = 1U;
    }
    vlSelfRef.lastStageIsFiring = ((IData)(vlSelfRef.__PVT__writeBack_arbitration_isValid) 
                                   & ((~ (IData)(vlSelfRef.__PVT__writeBack_arbitration_haltItself)) 
                                      & (~ (IData)(vlSelfRef.__PVT__writeBack_arbitration_removeIt))));
    vlSelfRef.__PVT__memory_DivPlugin_div_counter_valueNext 
        = (((0x21U == (IData)(vlSelfRef.__PVT__memory_DivPlugin_div_counter_value)) 
            & (IData)(vlSelfRef.__PVT__memory_DivPlugin_div_counter_willIncrement))
            ? 0U : (0x3fU & ((IData)(vlSelfRef.__PVT__memory_DivPlugin_div_counter_value) 
                             + (IData)(vlSelfRef.__PVT__memory_DivPlugin_div_counter_willIncrement))));
    if (__PVT__memory_DivPlugin_div_counter_willClear) {
        vlSelfRef.__PVT__memory_DivPlugin_div_counter_valueNext = 0U;
    }
    vlSelfRef.__PVT__HazardSimplePlugin_writeBackWrites_valid 
        = ((IData)(vlSelfRef.__PVT__memory_to_writeBack_REGFILE_WRITE_VALID) 
           & (IData)(vlSelfRef.lastStageIsFiring));
    vlSelfRef.lastStageRegFileWrite_valid = vlSelfRef.__PVT__HazardSimplePlugin_writeBackWrites_valid;
    if (vlSelfRef.__PVT___zz_10) {
        vlSelfRef.lastStageRegFileWrite_valid = 1U;
    }
    vlSelfRef.__PVT___zz_1 = 0U;
    if (vlSelfRef.lastStageRegFileWrite_valid) {
        vlSelfRef.__PVT___zz_1 = 1U;
    }
}
