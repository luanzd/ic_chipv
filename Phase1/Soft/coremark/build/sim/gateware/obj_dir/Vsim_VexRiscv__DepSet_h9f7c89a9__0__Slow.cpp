// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim_VexRiscv.h"
#include "Vsim__Syms.h"

extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h10b59b12_0;

VL_ATTR_COLD void Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__2(Vsim_VexRiscv* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vsim_VexRiscv___stl_sequent__TOP__sim__VexRiscv__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __Vtableidx42;
    __Vtableidx42 = 0;
    CData/*6:0*/ __Vtableidx43;
    __Vtableidx43 = 0;
    // Body
    vlSelfRef.__PVT__when_CsrPlugin_l1456 = ((IData)(vlSelfRef.__PVT__writeBack_arbitration_isValid) 
                                             & (1U 
                                                == (IData)(vlSelfRef.__PVT__memory_to_writeBack_ENV_CTRL)));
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
    vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_data 
        = ((IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_mmuRsp_isIoAccess)
            ? vlSelfRef.__PVT__dBusWishbone_DAT_MISO_regNext
            : vlSelfRef.__PVT__dataCache_1__DOT__stageB_dataReadRsp_0);
    vlSelfRef.IBusCachedPlugin_cache__DOT____VdfgRegularize_h7dcfab9b_7_0 
        = (1U & ((~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_allowExecute)) 
                 | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__decodeStage_mmuRsp_exception)));
    vlSelfRef.__PVT__dataCache_1__DOT__stageB_waysHits 
        = ((~ (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_wayInvalidate)) 
           & (IData)(vlSelfRef.__PVT__dataCache_1__DOT__stageB_waysHitsBeforeInvalidate));
    vlSelfRef.__PVT__dataCache_1_io_cpu_writeBack_isValid 
        = ((IData)(vlSelfRef.__PVT__memory_to_writeBack_MEMORY_ENABLE) 
           & (IData)(vlSelfRef.__PVT__writeBack_arbitration_isValid));
    vlSelfRef.__PVT__IBusCachedPlugin_cache_io_cpu_decode_isValid 
        = ((~ (IData)(vlSelfRef.__PVT__IBusCachedPlugin_s2_tightlyCoupledHit)) 
           & (IData)(vlSelfRef.__PVT___zz_IBusCachedPlugin_iBusRsp_stages_1_output_m2sPipe_valid));
    vlSelfRef.__PVT___zz_dBus_cmd_ready = ((IData)(vlSymsp->TOP__sim.__PVT__dbus_ack) 
                                           & (IData)(vlSelfRef.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rValid));
    vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT___zz_2 = 0U;
    if ((1U & ((~ ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_flushCounter) 
                   >> 7U)) | (IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_fire)))) {
        vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT___zz_2 = 1U;
    }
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
    vlSelfRef.__PVT__CsrPlugin_xtvec_base = 0U;
    if ((3U == (IData)(vlSelfRef.__PVT__CsrPlugin_targetPrivilege))) {
        vlSelfRef.__PVT__CsrPlugin_xtvec_base = vlSelfRef.__PVT__CsrPlugin_mtvec_base;
    }
    vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l863 
        = ((0U != (0x1fU & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                            >> 0xfU))) & (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_flush_valid));
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_9 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_4032) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_9 
            = vlSelfRef.__PVT___zz_externalInterrupt;
    }
    vlSelfRef.__PVT__CsrPlugin_selfException_payload_code = 0U;
    vlSelfRef.__PVT__CsrPlugin_selfException_valid = 0U;
    if (vlSelfRef.__PVT__when_CsrPlugin_l1555) {
        vlSelfRef.__PVT__CsrPlugin_selfException_payload_code = 0xbU;
        vlSelfRef.__PVT__CsrPlugin_selfException_valid = 1U;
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
    vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_willIncrement = 0U;
    if (vlSelfRef.__PVT__dataCache_1__DOT__when_DataCache_l1097) {
        vlSelfRef.__PVT__dataCache_1__DOT__loader_counter_willIncrement = 1U;
    }
    vlSelfRef.__PVT__execute_arbitration_haltItself = 0U;
    if ((((~ (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_flush_ready)) 
          & (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_flush_valid)) 
         | (IData)(vlSelfRef.__PVT__dataCache_1_io_cpu_execute_haltIt))) {
        vlSelfRef.__PVT__execute_arbitration_haltItself = 1U;
    }
    if (vlSelfRef.__PVT__when_CsrPlugin_l1587) {
        if (((IData)(vlSelfRef.__PVT__memory_arbitration_isValid) 
             | (IData)(vlSelfRef.__PVT__writeBack_arbitration_isValid))) {
            vlSelfRef.__PVT__execute_arbitration_haltItself = 1U;
        }
    }
    vlSelfRef.__PVT__memory_arbitration_flushNext = 0U;
    if (vlSelfRef.__PVT__BranchPlugin_jumpInterface_valid) {
        vlSelfRef.__PVT__memory_arbitration_flushNext = 1U;
    }
    if (vlSelfRef.__PVT__BranchPlugin_branchExceptionPort_valid) {
        vlSelfRef.__PVT__memory_arbitration_flushNext = 1U;
    }
    vlSelfRef.__PVT__when_InstructionCache_l239 = ((IData)(vlSelfRef.__PVT__IBusCachedPlugin_cache_io_mem_cmd_valid) 
                                                   | (0U 
                                                      != (IData)(vlSelfRef.__PVT___zz_iBusWishbone_ADR)));
    __Vtableidx42 = ((((0x40U & ((~ ((0U == (0x44U 
                                             & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                     | ((0U == (0x18U 
                                                & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                        | ((0x2000U 
                                            == (0x6004U 
                                                & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                           | ((0x1000U 
                                               == (0x5004U 
                                                   & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                              | (0x4000U 
                                                 == 
                                                 (0x4050U 
                                                  & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen))))))) 
                                 << 6U)) | ((IData)(vlSelfRef.__PVT__when_HazardSimplePlugin_l48_2) 
                                            << 5U)) 
                      | ((0x10U & ((~ (IData)(vlSelfRef.__PVT__decode_to_execute_BYPASSABLE_EXECUTE_STAGE)) 
                                   << 4U)) | ((IData)(vlSelfRef.__PVT__when_HazardSimplePlugin_l45_2) 
                                              << 3U))) 
                     | (((IData)(vlSelfRef.__PVT__when_HazardSimplePlugin_l48_1) 
                         << 2U) | ((2U & ((~ (IData)(vlSelfRef.__PVT__execute_to_memory_BYPASSABLE_MEMORY_STAGE)) 
                                          << 1U)) | (IData)(vlSelfRef.__PVT__when_HazardSimplePlugin_l45_1))));
    vlSelfRef.__PVT__HazardSimplePlugin_src0Hazard 
        = Vsim__ConstPool__TABLE_h10b59b12_0[__Vtableidx42];
    __Vtableidx43 = ((((0x40U & ((~ ((0x20U == (0x34U 
                                                & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)) 
                                     | (0x20U == (0x64U 
                                                  & vlSelfRef.__PVT__IBusCachedPlugin_cache__DOT__io_cpu_fetch_data_regNextWhen)))) 
                                 << 6U)) | ((IData)(vlSelfRef.__PVT__when_HazardSimplePlugin_l51_2) 
                                            << 5U)) 
                      | ((0x10U & ((~ (IData)(vlSelfRef.__PVT__decode_to_execute_BYPASSABLE_EXECUTE_STAGE)) 
                                   << 4U)) | ((IData)(vlSelfRef.__PVT__when_HazardSimplePlugin_l45_2) 
                                              << 3U))) 
                     | (((IData)(vlSelfRef.__PVT__when_HazardSimplePlugin_l51_1) 
                         << 2U) | ((2U & ((~ (IData)(vlSelfRef.__PVT__execute_to_memory_BYPASSABLE_MEMORY_STAGE)) 
                                          << 1U)) | (IData)(vlSelfRef.__PVT__when_HazardSimplePlugin_l45_1))));
    vlSelfRef.__PVT__HazardSimplePlugin_src1Hazard 
        = Vsim__ConstPool__TABLE_h10b59b12_0[__Vtableidx43];
    vlSelfRef.__PVT__memory_DivPlugin_div_counter_willIncrement = 0U;
    vlSelfRef.__PVT___zz_decode_RS2_1 = vlSelfRef.__PVT__execute_to_memory_REGFILE_WRITE_DATA;
    if (vlSelfRef.__PVT__memory_arbitration_isValid) {
        if ((1U == (IData)(vlSelfRef.__PVT__execute_to_memory_SHIFT_CTRL))) {
            vlSelfRef.__PVT___zz_decode_RS2_1 = vlSelfRef.__PVT___zz_decode_RS2_3;
        } else if (((2U == (IData)(vlSelfRef.__PVT__execute_to_memory_SHIFT_CTRL)) 
                    || (3U == (IData)(vlSelfRef.__PVT__execute_to_memory_SHIFT_CTRL)))) {
            vlSelfRef.__PVT___zz_decode_RS2_1 = vlSelfRef.__PVT__execute_to_memory_SHIFT_RIGHT;
        }
    }
    vlSelfRef.__PVT__memory_arbitration_haltItself = 0U;
    if (vlSelfRef.__PVT__when_MulDivIterativePlugin_l128) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__memory_DivPlugin_div_done)))) {
            vlSelfRef.__PVT__memory_DivPlugin_div_counter_willIncrement = 1U;
            vlSelfRef.__PVT__memory_arbitration_haltItself = 1U;
        }
        vlSelfRef.__PVT___zz_decode_RS2_1 = vlSelfRef.__PVT__memory_DivPlugin_div_result;
    }
    vlSelfRef.CsrPlugin_interruptJump = ((IData)(vlSelfRef.__PVT__CsrPlugin_interrupt_valid) 
                                         & (IData)(vlSelfRef.__PVT__CsrPlugin_pipelineLiberator_done));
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
}
