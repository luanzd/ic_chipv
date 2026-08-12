// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim_sim.h"

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__0(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__mem_1__v0 = 0U;
    vlSelfRef.__VdlySet__mem_1__v1 = 0U;
    vlSelfRef.__VdlySet__mem_1__v2 = 0U;
    vlSelfRef.__VdlySet__mem_1__v3 = 0U;
    vlSelfRef.__VdlySet__mem_2__v0 = 0U;
    vlSelfRef.__VdlySet__mem_2__v1 = 0U;
    vlSelfRef.__VdlySet__mem_2__v2 = 0U;
    vlSelfRef.__VdlySet__mem_2__v3 = 0U;
    vlSelfRef.__VdlySet__mem_3__v0 = 0U;
    vlSelfRef.__VdlySet__mem_3__v1 = 0U;
    vlSelfRef.__VdlySet__mem_3__v2 = 0U;
    vlSelfRef.__VdlySet__mem_3__v3 = 0U;
    vlSelfRef.__VdlySet__mem_4__v0 = 0U;
    vlSelfRef.__VdlySet__mem_4__v1 = 0U;
    vlSelfRef.__VdlySet__mem_4__v2 = 0U;
    vlSelfRef.__VdlySet__mem_4__v3 = 0U;
    vlSelfRef.__Vdly__sdram_choose_cmd_grant = vlSelfRef.__PVT__sdram_choose_cmd_grant;
    if ((1U & (IData)(vlSelfRef.__PVT__bankmodel0_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_1__v0 = (0xffU & vlSelfRef.__PVT__bankmodel0_write_port_dat_w);
        vlSelfRef.__VdlyDim0__mem_1__v0 = vlSelfRef.__PVT__bankmodel0_write_port_adr;
        vlSelfRef.__VdlySet__mem_1__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.__PVT__bankmodel0_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_1__v1 = (0xffU & (vlSelfRef.__PVT__bankmodel0_write_port_dat_w 
                                                   >> 8U));
        vlSelfRef.__VdlyDim0__mem_1__v1 = vlSelfRef.__PVT__bankmodel0_write_port_adr;
        vlSelfRef.__VdlySet__mem_1__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.__PVT__bankmodel0_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_1__v2 = (0xffU & (vlSelfRef.__PVT__bankmodel0_write_port_dat_w 
                                                   >> 0x10U));
        vlSelfRef.__VdlyDim0__mem_1__v2 = vlSelfRef.__PVT__bankmodel0_write_port_adr;
        vlSelfRef.__VdlySet__mem_1__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.__PVT__bankmodel0_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_1__v3 = (vlSelfRef.__PVT__bankmodel0_write_port_dat_w 
                                          >> 0x18U);
        vlSelfRef.__VdlyDim0__mem_1__v3 = vlSelfRef.__PVT__bankmodel0_write_port_adr;
        vlSelfRef.__VdlySet__mem_1__v3 = 1U;
    }
    if ((1U & (IData)(vlSelfRef.__PVT__bankmodel1_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_2__v0 = (0xffU & vlSelfRef.__PVT__bankmodel1_write_port_dat_w);
        vlSelfRef.__VdlyDim0__mem_2__v0 = vlSelfRef.__PVT__bankmodel1_write_port_adr;
        vlSelfRef.__VdlySet__mem_2__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.__PVT__bankmodel1_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_2__v1 = (0xffU & (vlSelfRef.__PVT__bankmodel1_write_port_dat_w 
                                                   >> 8U));
        vlSelfRef.__VdlyDim0__mem_2__v1 = vlSelfRef.__PVT__bankmodel1_write_port_adr;
        vlSelfRef.__VdlySet__mem_2__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.__PVT__bankmodel1_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_2__v2 = (0xffU & (vlSelfRef.__PVT__bankmodel1_write_port_dat_w 
                                                   >> 0x10U));
        vlSelfRef.__VdlyDim0__mem_2__v2 = vlSelfRef.__PVT__bankmodel1_write_port_adr;
        vlSelfRef.__VdlySet__mem_2__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.__PVT__bankmodel1_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_2__v3 = (vlSelfRef.__PVT__bankmodel1_write_port_dat_w 
                                          >> 0x18U);
        vlSelfRef.__VdlyDim0__mem_2__v3 = vlSelfRef.__PVT__bankmodel1_write_port_adr;
        vlSelfRef.__VdlySet__mem_2__v3 = 1U;
    }
    if ((1U & (IData)(vlSelfRef.__PVT__bankmodel2_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_3__v0 = (0xffU & vlSelfRef.__PVT__bankmodel2_write_port_dat_w);
        vlSelfRef.__VdlyDim0__mem_3__v0 = vlSelfRef.__PVT__bankmodel2_write_port_adr;
        vlSelfRef.__VdlySet__mem_3__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.__PVT__bankmodel2_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_3__v1 = (0xffU & (vlSelfRef.__PVT__bankmodel2_write_port_dat_w 
                                                   >> 8U));
        vlSelfRef.__VdlyDim0__mem_3__v1 = vlSelfRef.__PVT__bankmodel2_write_port_adr;
        vlSelfRef.__VdlySet__mem_3__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.__PVT__bankmodel2_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_3__v2 = (0xffU & (vlSelfRef.__PVT__bankmodel2_write_port_dat_w 
                                                   >> 0x10U));
        vlSelfRef.__VdlyDim0__mem_3__v2 = vlSelfRef.__PVT__bankmodel2_write_port_adr;
        vlSelfRef.__VdlySet__mem_3__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.__PVT__bankmodel2_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_3__v3 = (vlSelfRef.__PVT__bankmodel2_write_port_dat_w 
                                          >> 0x18U);
        vlSelfRef.__VdlyDim0__mem_3__v3 = vlSelfRef.__PVT__bankmodel2_write_port_adr;
        vlSelfRef.__VdlySet__mem_3__v3 = 1U;
    }
    if ((1U & (IData)(vlSelfRef.__PVT__bankmodel3_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_4__v0 = (0xffU & vlSelfRef.__PVT__bankmodel3_write_port_dat_w);
        vlSelfRef.__VdlyDim0__mem_4__v0 = vlSelfRef.__PVT__bankmodel3_write_port_adr;
        vlSelfRef.__VdlySet__mem_4__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.__PVT__bankmodel3_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_4__v1 = (0xffU & (vlSelfRef.__PVT__bankmodel3_write_port_dat_w 
                                                   >> 8U));
        vlSelfRef.__VdlyDim0__mem_4__v1 = vlSelfRef.__PVT__bankmodel3_write_port_adr;
        vlSelfRef.__VdlySet__mem_4__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.__PVT__bankmodel3_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_4__v2 = (0xffU & (vlSelfRef.__PVT__bankmodel3_write_port_dat_w 
                                                   >> 0x10U));
        vlSelfRef.__VdlyDim0__mem_4__v2 = vlSelfRef.__PVT__bankmodel3_write_port_adr;
        vlSelfRef.__VdlySet__mem_4__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.__PVT__bankmodel3_write_port_we))) {
        vlSelfRef.__VdlyVal__mem_4__v3 = (vlSelfRef.__PVT__bankmodel3_write_port_dat_w 
                                          >> 0x18U);
        vlSelfRef.__VdlyDim0__mem_4__v3 = vlSelfRef.__PVT__bankmodel3_write_port_adr;
        vlSelfRef.__VdlySet__mem_4__v3 = 1U;
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__rhs_self8)))) {
        if ((2U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_grant))) {
            if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_grant))) {
                if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
                    vlSelfRef.__Vdly__sdram_choose_cmd_grant = 0U;
                } else if ((2U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
                    vlSelfRef.__Vdly__sdram_choose_cmd_grant = 1U;
                } else if ((4U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
                    vlSelfRef.__Vdly__sdram_choose_cmd_grant = 2U;
                }
            } else if ((8U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sdram_choose_cmd_grant = 3U;
            } else if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sdram_choose_cmd_grant = 0U;
            } else if ((2U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sdram_choose_cmd_grant = 1U;
            }
        } else if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_grant))) {
            if ((4U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sdram_choose_cmd_grant = 2U;
            } else if ((8U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sdram_choose_cmd_grant = 3U;
            } else if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sdram_choose_cmd_grant = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
            vlSelfRef.__Vdly__sdram_choose_cmd_grant = 1U;
        } else if ((4U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
            vlSelfRef.__Vdly__sdram_choose_cmd_grant = 2U;
        } else if ((8U & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids))) {
            vlSelfRef.__Vdly__sdram_choose_cmd_grant = 3U;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__bankmodel1_precharge)))) {
        if (vlSelfRef.__PVT__bankmodel1_activate) {
            vlSelfRef.__PVT__bankmodel1_row = vlSelfRef.__PVT__bankmodel1_activate_row;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__bankmodel2_precharge)))) {
        if (vlSelfRef.__PVT__bankmodel2_activate) {
            vlSelfRef.__PVT__bankmodel2_row = vlSelfRef.__PVT__bankmodel2_activate_row;
        }
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__Vdly__sdram_choose_cmd_grant = 0U;
        vlSelfRef.__PVT__bankmodel1_row = 0U;
        vlSelfRef.__PVT__bankmodel2_row = 0U;
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__bankmodel0_precharge)))) {
        if (vlSelfRef.__PVT__bankmodel0_activate) {
            vlSelfRef.__PVT__bankmodel0_row = vlSelfRef.__PVT__bankmodel0_activate_row;
        }
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__1(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ (IData)(vlSelfRef.__PVT__bankmodel3_precharge)))) {
        if (vlSelfRef.__PVT__bankmodel3_activate) {
            vlSelfRef.__PVT__bankmodel3_row = vlSelfRef.__PVT__bankmodel3_activate_row;
        }
    }
    if (vlSelfRef.__PVT__bankmodel2_precharge) {
        vlSelfRef.__PVT__bankmodel2_active = 0U;
    } else if (vlSelfRef.__PVT__bankmodel2_activate) {
        vlSelfRef.__PVT__bankmodel2_active = 1U;
    }
    if (vlSelfRef.__PVT__bankmodel1_precharge) {
        vlSelfRef.__PVT__bankmodel1_active = 0U;
    } else if (vlSelfRef.__PVT__bankmodel1_activate) {
        vlSelfRef.__PVT__bankmodel1_active = 1U;
    }
    if (vlSelfRef.__PVT__bankmodel0_precharge) {
        vlSelfRef.__PVT__bankmodel0_active = 0U;
    } else if (vlSelfRef.__PVT__bankmodel0_activate) {
        vlSelfRef.__PVT__bankmodel0_active = 1U;
    }
    if (vlSelfRef.__PVT__bankmodel3_precharge) {
        vlSelfRef.__PVT__bankmodel3_active = 0U;
    } else if (vlSelfRef.__PVT__bankmodel3_activate) {
        vlSelfRef.__PVT__bankmodel3_active = 1U;
    }
    vlSelfRef.__PVT__new_banks_read_data3 = vlSelfRef.__PVT__new_banks_read_data2;
    if (vlSelfRef.__VdlySet__mem_1__v0) {
        vlSelfRef.__PVT__mem_1[vlSelfRef.__VdlyDim0__mem_1__v0] 
            = ((0xffffff00U & vlSelfRef.__PVT__mem_1
                [vlSelfRef.__VdlyDim0__mem_1__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__mem_1__v0));
    }
    if (vlSelfRef.__VdlySet__mem_1__v1) {
        vlSelfRef.__PVT__mem_1[vlSelfRef.__VdlyDim0__mem_1__v1] 
            = ((0xffff00ffU & vlSelfRef.__PVT__mem_1
                [vlSelfRef.__VdlyDim0__mem_1__v1]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_1__v1) 
                  << 8U));
    }
    if (vlSelfRef.__VdlySet__mem_1__v2) {
        vlSelfRef.__PVT__mem_1[vlSelfRef.__VdlyDim0__mem_1__v2] 
            = ((0xff00ffffU & vlSelfRef.__PVT__mem_1
                [vlSelfRef.__VdlyDim0__mem_1__v2]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_1__v2) 
                  << 0x10U));
    }
    if (vlSelfRef.__VdlySet__mem_1__v3) {
        vlSelfRef.__PVT__mem_1[vlSelfRef.__VdlyDim0__mem_1__v3] 
            = ((0xffffffU & vlSelfRef.__PVT__mem_1[vlSelfRef.__VdlyDim0__mem_1__v3]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_1__v3) 
                  << 0x18U));
    }
    if (vlSelfRef.__VdlySet__mem_2__v0) {
        vlSelfRef.__PVT__mem_2[vlSelfRef.__VdlyDim0__mem_2__v0] 
            = ((0xffffff00U & vlSelfRef.__PVT__mem_2
                [vlSelfRef.__VdlyDim0__mem_2__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__mem_2__v0));
    }
    if (vlSelfRef.__VdlySet__mem_2__v1) {
        vlSelfRef.__PVT__mem_2[vlSelfRef.__VdlyDim0__mem_2__v1] 
            = ((0xffff00ffU & vlSelfRef.__PVT__mem_2
                [vlSelfRef.__VdlyDim0__mem_2__v1]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_2__v1) 
                  << 8U));
    }
    if (vlSelfRef.__VdlySet__mem_2__v2) {
        vlSelfRef.__PVT__mem_2[vlSelfRef.__VdlyDim0__mem_2__v2] 
            = ((0xff00ffffU & vlSelfRef.__PVT__mem_2
                [vlSelfRef.__VdlyDim0__mem_2__v2]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_2__v2) 
                  << 0x10U));
    }
    if (vlSelfRef.__VdlySet__mem_2__v3) {
        vlSelfRef.__PVT__mem_2[vlSelfRef.__VdlyDim0__mem_2__v3] 
            = ((0xffffffU & vlSelfRef.__PVT__mem_2[vlSelfRef.__VdlyDim0__mem_2__v3]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_2__v3) 
                  << 0x18U));
    }
    if (vlSelfRef.__VdlySet__mem_3__v0) {
        vlSelfRef.__PVT__mem_3[vlSelfRef.__VdlyDim0__mem_3__v0] 
            = ((0xffffff00U & vlSelfRef.__PVT__mem_3
                [vlSelfRef.__VdlyDim0__mem_3__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__mem_3__v0));
    }
    if (vlSelfRef.__VdlySet__mem_3__v1) {
        vlSelfRef.__PVT__mem_3[vlSelfRef.__VdlyDim0__mem_3__v1] 
            = ((0xffff00ffU & vlSelfRef.__PVT__mem_3
                [vlSelfRef.__VdlyDim0__mem_3__v1]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_3__v1) 
                  << 8U));
    }
    if (vlSelfRef.__VdlySet__mem_3__v2) {
        vlSelfRef.__PVT__mem_3[vlSelfRef.__VdlyDim0__mem_3__v2] 
            = ((0xff00ffffU & vlSelfRef.__PVT__mem_3
                [vlSelfRef.__VdlyDim0__mem_3__v2]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_3__v2) 
                  << 0x10U));
    }
    if (vlSelfRef.__VdlySet__mem_3__v3) {
        vlSelfRef.__PVT__mem_3[vlSelfRef.__VdlyDim0__mem_3__v3] 
            = ((0xffffffU & vlSelfRef.__PVT__mem_3[vlSelfRef.__VdlyDim0__mem_3__v3]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_3__v3) 
                  << 0x18U));
    }
    if (vlSelfRef.__VdlySet__mem_4__v0) {
        vlSelfRef.__PVT__mem_4[vlSelfRef.__VdlyDim0__mem_4__v0] 
            = ((0xffffff00U & vlSelfRef.__PVT__mem_4
                [vlSelfRef.__VdlyDim0__mem_4__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__mem_4__v0));
    }
    if (vlSelfRef.__VdlySet__mem_4__v1) {
        vlSelfRef.__PVT__mem_4[vlSelfRef.__VdlyDim0__mem_4__v1] 
            = ((0xffff00ffU & vlSelfRef.__PVT__mem_4
                [vlSelfRef.__VdlyDim0__mem_4__v1]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_4__v1) 
                  << 8U));
    }
    if (vlSelfRef.__VdlySet__mem_4__v2) {
        vlSelfRef.__PVT__mem_4[vlSelfRef.__VdlyDim0__mem_4__v2] 
            = ((0xff00ffffU & vlSelfRef.__PVT__mem_4
                [vlSelfRef.__VdlyDim0__mem_4__v2]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_4__v2) 
                  << 0x10U));
    }
    if (vlSelfRef.__VdlySet__mem_4__v3) {
        vlSelfRef.__PVT__mem_4[vlSelfRef.__VdlyDim0__mem_4__v3] 
            = ((0xffffffU & vlSelfRef.__PVT__mem_4[vlSelfRef.__VdlyDim0__mem_4__v3]) 
               | ((IData)(vlSelfRef.__VdlyVal__mem_4__v3) 
                  << 0x18U));
    }
    vlSelfRef.__PVT__sdram_choose_cmd_grant = vlSelfRef.__Vdly__sdram_choose_cmd_grant;
    vlSelfRef.__PVT__new_banks_read_data2 = vlSelfRef.__PVT__new_banks_read_data1;
    vlSelfRef.__PVT__new_banks_read_data1 = vlSelfRef.__PVT__new_banks_read_data0;
    vlSelfRef.__PVT__new_banks_read_data0 = (vlSelfRef.__PVT__bankmodel0_read_data 
                                             | (vlSelfRef.__PVT__bankmodel1_read_data 
                                                | (vlSelfRef.__PVT__bankmodel2_read_data 
                                                   | vlSelfRef.__PVT__bankmodel3_read_data)));
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__bankmodel0_row = 0U;
        vlSelfRef.__PVT__bankmodel3_row = 0U;
        vlSelfRef.__PVT__bankmodel2_active = 0U;
        vlSelfRef.__PVT__bankmodel1_active = 0U;
        vlSelfRef.__PVT__bankmodel0_active = 0U;
        vlSelfRef.__PVT__bankmodel3_active = 0U;
        vlSelfRef.__PVT__new_banks_read_data3 = 0U;
        vlSelfRef.__PVT__new_banks_read_data2 = 0U;
        vlSelfRef.__PVT__new_banks_read_data1 = 0U;
        vlSelfRef.__PVT__new_banks_read_data0 = 0U;
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__2(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__storage_4__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain0__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain1__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain6__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain7__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain9__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain10__v0 = 0U;
    vlSelfRef.__VdlySet__sram__v0 = 0U;
    vlSelfRef.__VdlySet__sram__v1 = 0U;
    vlSelfRef.__VdlySet__sram__v2 = 0U;
    vlSelfRef.__VdlySet__sram__v3 = 0U;
    vlSelfRef.__Vdly__sdram_bankmachine1_level = vlSelfRef.__PVT__sdram_bankmachine1_level;
    vlSelfRef.__Vdly__wishbone_bridge_rdata_converter_converter_demux 
        = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_demux;
    if (((IData)(vlSelfRef.__PVT__rhs_self28) & (8U 
                                                 != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level)))) {
        vlSelfRef.__VdlyVal__storage_4__v0 = ((vlSelfRef.__PVT__rhs_self26 
                                               << 1U) 
                                              | (IData)(vlSelfRef.__PVT__rhs_self27));
        vlSelfRef.__VdlyDim0__storage_4__v0 = vlSelfRef.__PVT__sdram_bankmachine2_wrport_adr;
        vlSelfRef.__VdlySet__storage_4__v0 = 1U;
        vlSelfRef.__PVT__sdram_bankmachine2_produce 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine2_produce)));
    }
    if ((1U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain0__v0 = 
            (0xffU & vlSelfRef.__PVT__data_port_dat_w[0U]);
        vlSelfRef.__VdlyDim0__data_mem_grain0__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain0__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain0_dat0 = (0xffU 
                                                 & vlSelfRef.__PVT__data_port_dat_w[0U]);
    } else {
        vlSelfRef.__PVT__data_mem_grain0_dat0 = (0xffU 
                                                 & vlSelfRef.__PVT__data_mem_grain0
                                                 [(0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if ((2U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain1__v0 = 
            (0xffU & (vlSelfRef.__PVT__data_port_dat_w[0U] 
                      >> 8U));
        vlSelfRef.__VdlyDim0__data_mem_grain1__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain1__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain1_dat0 = (0xffU 
                                                 & ((vlSelfRef.__PVT__data_port_dat_w[0U] 
                                                     << 0x18U) 
                                                    | (vlSelfRef.__PVT__data_port_dat_w[0U] 
                                                       >> 8U)));
    } else {
        vlSelfRef.__PVT__data_mem_grain1_dat0 = (0xffU 
                                                 & vlSelfRef.__PVT__data_mem_grain1
                                                 [(0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if ((0x40U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain6__v0 = 
            (0xffU & (vlSelfRef.__PVT__data_port_dat_w[1U] 
                      >> 0x10U));
        vlSelfRef.__VdlyDim0__data_mem_grain6__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain6__v0 = 1U;
    }
    if ((0x80U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain7__v0 = 
            (vlSelfRef.__PVT__data_port_dat_w[1U] >> 0x18U);
        vlSelfRef.__VdlyDim0__data_mem_grain7__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain7__v0 = 1U;
    }
    if ((0x200U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain9__v0 = 
            (0xffU & (vlSelfRef.__PVT__data_port_dat_w[2U] 
                      >> 8U));
        vlSelfRef.__VdlyDim0__data_mem_grain9__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain9__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain9_dat0 = (0xffU 
                                                 & ((vlSelfRef.__PVT__data_port_dat_w[2U] 
                                                     << 0x18U) 
                                                    | (vlSelfRef.__PVT__data_port_dat_w[2U] 
                                                       >> 8U)));
    } else {
        vlSelfRef.__PVT__data_mem_grain9_dat0 = (0xffU 
                                                 & vlSelfRef.__PVT__data_mem_grain9
                                                 [(0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if ((0x400U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain10__v0 = 
            (0xffU & (vlSelfRef.__PVT__data_port_dat_w[2U] 
                      >> 0x10U));
        vlSelfRef.__VdlyDim0__data_mem_grain10__v0 
            = (0x1ffU & (vlSelfRef.__PVT__rhs_self0 
                         >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain10__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain10_dat0 = (0xffU 
                                                  & ((vlSelfRef.__PVT__data_port_dat_w[2U] 
                                                      << 0x10U) 
                                                     | (vlSelfRef.__PVT__data_port_dat_w[2U] 
                                                        >> 0x10U)));
    } else {
        vlSelfRef.__PVT__data_mem_grain10_dat0 = (0xffU 
                                                  & vlSelfRef.__PVT__data_mem_grain10
                                                  [
                                                  (0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if (((IData)(vlSelfRef.__PVT__rhs_self25) & (8U 
                                                 != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level)))) {
        vlSelfRef.__PVT__sdram_bankmachine1_produce 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine1_produce)));
    }
    if (((IData)(vlSelfRef.__PVT__rhs_self22) & (8U 
                                                 != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level)))) {
        vlSelfRef.__PVT__sdram_bankmachine0_produce 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine0_produce)));
    }
    if ((1U & (IData)(vlSelfRef.__PVT__ram_we))) {
        vlSelfRef.__VdlyVal__sram__v0 = (0xffU & vlSelfRef.__PVT__rhs_self1);
        vlSelfRef.__VdlyDim0__sram__v0 = (0x7ffU & vlSelfRef.__PVT__rhs_self0);
        vlSelfRef.__VdlySet__sram__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.__PVT__ram_we))) {
        vlSelfRef.__VdlyVal__sram__v1 = (0xffU & (vlSelfRef.__PVT__rhs_self1 
                                                  >> 8U));
        vlSelfRef.__VdlyDim0__sram__v1 = (0x7ffU & vlSelfRef.__PVT__rhs_self0);
        vlSelfRef.__VdlySet__sram__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.__PVT__ram_we))) {
        vlSelfRef.__VdlyVal__sram__v2 = (0xffU & (vlSelfRef.__PVT__rhs_self1 
                                                  >> 0x10U));
        vlSelfRef.__VdlyDim0__sram__v2 = (0x7ffU & vlSelfRef.__PVT__rhs_self0);
        vlSelfRef.__VdlySet__sram__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.__PVT__ram_we))) {
        vlSelfRef.__VdlyVal__sram__v3 = (vlSelfRef.__PVT__rhs_self1 
                                         >> 0x18U);
        vlSelfRef.__VdlyDim0__sram__v3 = (0x7ffU & vlSelfRef.__PVT__rhs_self0);
        vlSelfRef.__VdlySet__sram__v3 = 1U;
    }
    if (((IData)(vlSelfRef.__PVT__rhs_self25) & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_syncfifo1_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_do_read)))) {
            vlSelfRef.__Vdly__sdram_bankmachine1_level 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level)));
        }
    } else if (vlSelfRef.__PVT__sdram_bankmachine1_do_read) {
        vlSelfRef.__Vdly__sdram_bankmachine1_level 
            = (0xfU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_level) 
                       - (IData)(1U)));
    }
    vlSelfRef.__PVT__sram_adr0 = (0x7ffU & vlSelfRef.__PVT__rhs_self0);
    vlSelfRef.__PVT__adr_offset_r = (3U & vlSelfRef.__PVT__rhs_self0);
    if (vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value_ce1) {
        vlSelfRef.__PVT__wishbone_bridge_cmd_addr = vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value1;
    }
    if (vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value_ce0) {
        vlSelfRef.__PVT__wishbone_bridge_cmd_count 
            = vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0;
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__sdram_bankmachine1_produce = 0U;
        vlSelfRef.__PVT__sdram_bankmachine0_produce = 0U;
        vlSelfRef.__PVT__sdram_bankmachine2_produce = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine1_level = 0U;
        vlSelfRef.__PVT__wishbone_bridge_cmd_addr = 0U;
        vlSelfRef.__PVT__wishbone_bridge_cmd_count = 0U;
    }
    vlSelfRef.__PVT__data_mem_grain8_dat0 = (0xffU 
                                             & ((0x100U 
                                                 & (IData)(vlSelfRef.__PVT__data_port_we))
                                                 ? 
                                                vlSelfRef.__PVT__data_port_dat_w[2U]
                                                 : 
                                                vlSelfRef.__PVT__data_mem_grain8
                                                [(0x1ffU 
                                                  & (vlSelfRef.__PVT__rhs_self0 
                                                     >> 2U))]));
    vlSelfRef.__PVT__data_mem_grain13_dat0 = (0xffU 
                                              & ((0x2000U 
                                                  & (IData)(vlSelfRef.__PVT__data_port_we))
                                                  ? 
                                                 ((vlSelfRef.__PVT__data_port_dat_w[3U] 
                                                   << 0x18U) 
                                                  | (vlSelfRef.__PVT__data_port_dat_w[3U] 
                                                     >> 8U))
                                                  : 
                                                 vlSelfRef.__PVT__data_mem_grain13
                                                 [(0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__3(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__3\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__fullmemorywe_state = vlSelfRef.__PVT__fullmemorywe_next_state;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all = 0U;
    if (vlSelfRef.__PVT__new_master_rdata_valid4) {
        if ((3U == (IData)(vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_demux))) {
            vlSelfRef.__Vdly__wishbone_bridge_rdata_converter_converter_demux = 0U;
            vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all = 1U;
        } else {
            vlSelfRef.__Vdly__wishbone_bridge_rdata_converter_converter_demux 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_demux)));
        }
        if ((2U & (IData)(vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_demux))) {
            if ((1U & (IData)(vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_demux))) {
                vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[3U] 
                    = vlSelfRef.__PVT__sdram_slave_p0_rddata;
            } else {
                vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[2U] 
                    = vlSelfRef.__PVT__sdram_slave_p0_rddata;
            }
        } else if ((1U & (IData)(vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_demux))) {
            vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[1U] 
                = vlSelfRef.__PVT__sdram_slave_p0_rddata;
        } else {
            vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[0U] 
                = vlSelfRef.__PVT__sdram_slave_p0_rddata;
        }
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__fullmemorywe_state = 0U;
        vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[0U] = 0U;
        vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[1U] = 0U;
        vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[2U] = 0U;
        vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[3U] = 0U;
        vlSelfRef.__Vdly__wishbone_bridge_rdata_converter_converter_demux = 0U;
        vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all = 0U;
    }
    vlSelfRef.__PVT__interface_we = 0U;
    vlSelfRef.__PVT__interface_cyc = 0U;
    vlSelfRef.__PVT__interface_stb = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
        if ((2U == (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
            vlSelfRef.__PVT__interface_we = 1U;
            vlSelfRef.__PVT__interface_cyc = 1U;
            vlSelfRef.__PVT__interface_stb = 1U;
        } else if ((3U == (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
            vlSelfRef.__PVT__interface_we = 0U;
            vlSelfRef.__PVT__interface_cyc = 1U;
            vlSelfRef.__PVT__interface_stb = 1U;
        }
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__4(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__4\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_close)))) {
        if (vlSelfRef.__PVT__sdram_bankmachine1_row_open) {
            vlSelfRef.__PVT__sdram_bankmachine1_row 
                = (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr 
                              >> 9U));
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_close)))) {
        if (vlSelfRef.__PVT__sdram_bankmachine0_row_open) {
            vlSelfRef.__PVT__sdram_bankmachine0_row 
                = (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr 
                              >> 9U));
        }
    }
    if ((1U & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid)) 
               | (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_ready)))) {
        vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid 
            = (0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level));
        vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we 
            = (1U & vlSelfRef.__PVT__storage_3[vlSelfRef.__PVT__sdram_bankmachine1_consume]);
        vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr 
            = (0x3fffffU & (vlSelfRef.__PVT__storage_3
                            [vlSelfRef.__PVT__sdram_bankmachine1_consume] 
                            >> 1U));
    }
    if ((1U & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid)) 
               | (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_ready)))) {
        vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid 
            = (0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level));
        vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we 
            = (1U & vlSelfRef.__PVT__storage_2[vlSelfRef.__PVT__sdram_bankmachine0_consume]);
        vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr 
            = (0x3fffffU & (vlSelfRef.__PVT__storage_2
                            [vlSelfRef.__PVT__sdram_bankmachine0_consume] 
                            >> 1U));
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__sdram_bankmachine1_row = 0U;
        vlSelfRef.__PVT__sdram_bankmachine0_row = 0U;
        vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid = 0U;
        vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we = 0U;
        vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr = 0U;
        vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid = 0U;
        vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we = 0U;
        vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr = 0U;
    }
    vlSelfRef.__PVT__sdram_bankmachine1_row_hit = ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row) 
                                                   == 
                                                   (0x1fffU 
                                                    & (vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr 
                                                       >> 9U)));
    vlSelfRef.__PVT__sdram_bankmachine0_row_hit = ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row) 
                                                   == 
                                                   (0x1fffU 
                                                    & (vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr 
                                                       >> 9U)));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__5(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__5\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__sdram_trrdcon_count = vlSelfRef.__PVT__sdram_trrdcon_count;
    vlSelfRef.__Vdly__sdram_trrdcon_ready = vlSelfRef.__PVT__sdram_trrdcon_ready;
    vlSelfRef.__Vdly__sdram_bankmachine2_trccon_count 
        = vlSelfRef.__PVT__sdram_bankmachine2_trccon_count;
    vlSelfRef.__Vdly__sdram_bankmachine0_trccon_count 
        = vlSelfRef.__PVT__sdram_bankmachine0_trccon_count;
    vlSelfRef.__Vdly__sdram_choose_req_grant = vlSelfRef.__PVT__sdram_choose_req_grant;
    vlSelfRef.__Vdly__sdram_bankmachine2_trascon_count 
        = vlSelfRef.__PVT__sdram_bankmachine2_trascon_count;
    vlSelfRef.__Vdly__sdram_bankmachine0_trascon_count 
        = vlSelfRef.__PVT__sdram_bankmachine0_trascon_count;
    vlSelfRef.__Vdly__sdram_bankmachine2_trccon_ready 
        = vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready;
    vlSelfRef.__Vdly__sdram_bankmachine0_trccon_ready 
        = vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready;
    vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_count 
        = vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_count;
    vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_count 
        = vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_count;
    vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_count 
        = vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_count;
    vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_count 
        = vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_count;
    vlSelfRef.__Vdly__sdram_bankmachine2_trascon_ready 
        = vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready;
    vlSelfRef.__Vdly__sdram_bankmachine0_trascon_ready 
        = vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready;
    vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_ready 
        = vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready;
    vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_ready 
        = vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready;
    vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_ready 
        = vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready;
    vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_ready 
        = vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready;
    vlSelfRef.__Vdly__sdram_sequencer_trigger = vlSelfRef.__PVT__sdram_sequencer_trigger;
    vlSelfRef.__Vdly__sdram_sequencer_count = vlSelfRef.__PVT__sdram_sequencer_count;
    if (((IData)(vlSelfRef.__VdfgRegularize_h328a1436_38_0) 
         & ((~ ((IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas) 
                | (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_we))) 
            & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_ras)))) {
        vlSelfRef.__Vdly__sdram_trrdcon_count = 1U;
        vlSelfRef.__Vdly__sdram_trrdcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_trrdcon_ready)))) {
        vlSelfRef.__Vdly__sdram_trrdcon_count = (1U 
                                                 & ((IData)(vlSelfRef.__PVT__sdram_trrdcon_count) 
                                                    - (IData)(1U)));
        if (vlSelfRef.__PVT__sdram_trrdcon_count) {
            vlSelfRef.__Vdly__sdram_trrdcon_ready = 1U;
        }
    }
    if ((1U & ((~ (IData)(vlSelfRef.__PVT__rhs_self14)) 
               | (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)))) {
        if ((2U & (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
            if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
                if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
                    vlSelfRef.__Vdly__sdram_choose_req_grant = 0U;
                } else if ((2U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
                    vlSelfRef.__Vdly__sdram_choose_req_grant = 1U;
                } else if ((4U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
                    vlSelfRef.__Vdly__sdram_choose_req_grant = 2U;
                }
            } else if ((8U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sdram_choose_req_grant = 3U;
            } else if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sdram_choose_req_grant = 0U;
            } else if ((2U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sdram_choose_req_grant = 1U;
            }
        } else if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
            if ((4U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sdram_choose_req_grant = 2U;
            } else if ((8U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sdram_choose_req_grant = 3U;
            } else if ((1U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sdram_choose_req_grant = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
            vlSelfRef.__Vdly__sdram_choose_req_grant = 1U;
        } else if ((4U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
            vlSelfRef.__Vdly__sdram_choose_req_grant = 2U;
        } else if ((8U & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids))) {
            vlSelfRef.__Vdly__sdram_choose_req_grant = 3U;
        }
    }
    if (vlSelfRef.__PVT__sdram_bankmachine2_trascon_valid) {
        vlSelfRef.__Vdly__sdram_bankmachine2_trccon_count = 6U;
        vlSelfRef.__Vdly__sdram_bankmachine2_trccon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine2_trascon_count = 4U;
        vlSelfRef.__Vdly__sdram_bankmachine2_trascon_ready = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready)))) {
            vlSelfRef.__Vdly__sdram_bankmachine2_trccon_count 
                = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_count) 
                         - (IData)(1U)));
            if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_count))) {
                vlSelfRef.__Vdly__sdram_bankmachine2_trccon_ready = 1U;
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready)))) {
            vlSelfRef.__Vdly__sdram_bankmachine2_trascon_count 
                = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_count) 
                         - (IData)(1U)));
            if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_count))) {
                vlSelfRef.__Vdly__sdram_bankmachine2_trascon_ready = 1U;
            }
        }
    }
    if (vlSelfRef.__PVT__sdram_bankmachine0_trascon_valid) {
        vlSelfRef.__Vdly__sdram_bankmachine0_trccon_count = 6U;
        vlSelfRef.__Vdly__sdram_bankmachine0_trccon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine0_trascon_count = 4U;
        vlSelfRef.__Vdly__sdram_bankmachine0_trascon_ready = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready)))) {
            vlSelfRef.__Vdly__sdram_bankmachine0_trccon_count 
                = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_count) 
                         - (IData)(1U)));
            if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_count))) {
                vlSelfRef.__Vdly__sdram_bankmachine0_trccon_ready = 1U;
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready)))) {
            vlSelfRef.__Vdly__sdram_bankmachine0_trascon_count 
                = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_count) 
                         - (IData)(1U)));
            if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_count))) {
                vlSelfRef.__Vdly__sdram_bankmachine0_trascon_ready = 1U;
            }
        }
    }
    if (((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_0) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write))) {
        vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_count = 4U;
        vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready)))) {
        vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_count 
            = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_count) 
                     - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_count))) {
            vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_ready = 1U;
        }
    }
    if (((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_3) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write))) {
        vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_count = 4U;
        vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready)))) {
        vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_count 
            = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_count) 
                     - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_count))) {
            vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_ready = 1U;
        }
    }
    if (((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_2) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write))) {
        vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_count = 4U;
        vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready)))) {
        vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_count 
            = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_count) 
                     - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_count))) {
            vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_ready = 1U;
        }
    }
    if (((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_1) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write))) {
        vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_count = 4U;
        vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready)))) {
        vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_count 
            = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_count) 
                     - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_count))) {
            vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_ready = 1U;
        }
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__Vdly__sdram_trrdcon_ready = 0U;
        vlSelfRef.__Vdly__sdram_trrdcon_count = 0U;
        vlSelfRef.__Vdly__sdram_choose_req_grant = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine2_trccon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine2_trccon_count = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine0_trccon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine0_trccon_count = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine2_trascon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine2_trascon_count = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine0_trascon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine0_trascon_count = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_count = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_count = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_count = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_count = 0U;
    }
    if (vlSelfRef.__PVT__sdram_sequencer_start0) {
        vlSelfRef.__Vdly__sdram_sequencer_count = 0U;
    } else if (vlSelfRef.__PVT__sdram_sequencer_done1) {
        if (vlSelfRef.__PVT__sdram_sequencer_count) {
            vlSelfRef.__Vdly__sdram_sequencer_count 
                = (1U & ((IData)(vlSelfRef.__PVT__sdram_sequencer_count) 
                         - (IData)(1U)));
        }
    }
}

extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_hc12b173c_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h586cdf94_0;

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__6(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__6\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*2:0*/ __Vtableidx56;
    __Vtableidx56 = 0;
    CData/*2:0*/ __Vtableidx57;
    __Vtableidx57 = 0;
    // Body
    vlSelfRef.__PVT__multiplexer_state = vlSelfRef.__PVT__multiplexer_next_state;
    vlSelfRef.__PVT__refresher_state = vlSelfRef.__PVT__refresher_next_state;
    vlSelfRef.__PVT__sdram_trrdcon_ready = vlSelfRef.__Vdly__sdram_trrdcon_ready;
    vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready 
        = vlSelfRef.__Vdly__sdram_bankmachine2_trccon_ready;
    vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready 
        = vlSelfRef.__Vdly__sdram_bankmachine0_trccon_ready;
    vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready 
        = vlSelfRef.__Vdly__sdram_bankmachine2_trascon_ready;
    vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready 
        = vlSelfRef.__Vdly__sdram_bankmachine0_trascon_ready;
    vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready 
        = vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_ready;
    vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready 
        = vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_ready;
    vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready 
        = vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_ready;
    vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready 
        = vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_ready;
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__Vdly__sdram_sequencer_count = 0U;
    }
    vlSelfRef.__PVT__sdram_sequencer_count = vlSelfRef.__Vdly__sdram_sequencer_count;
    vlSelfRef.__PVT__sdram_choose_req_want_activates 
        = vlSelfRef.__PVT__sdram_trrdcon_ready;
    vlSelfRef.__PVT__sdram_cmd_payload_a = 0U;
    vlSelfRef.__PVT__sdram_cmd_payload_ba = 0U;
    vlSelfRef.__PVT__sdram_cmd_payload_cas = 0U;
    vlSelfRef.__PVT__sdram_cmd_payload_ras = 0U;
    vlSelfRef.__PVT__sdram_cmd_payload_we = 0U;
    vlSelfRef.__PVT__sdram_sequencer_done1 = 0U;
    if (((IData)(vlSelfRef.__PVT__sdram_sequencer_start1) 
         & (0U == (IData)(vlSelfRef.__PVT__sdram_sequencer_trigger)))) {
        vlSelfRef.__PVT__sdram_cmd_payload_a = 0x400U;
        vlSelfRef.__PVT__sdram_cmd_payload_ba = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_cas = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_ras = 1U;
        vlSelfRef.__PVT__sdram_cmd_payload_we = 1U;
    }
    if ((2U == (IData)(vlSelfRef.__PVT__sdram_sequencer_trigger))) {
        vlSelfRef.__PVT__sdram_cmd_payload_a = 0x400U;
        vlSelfRef.__PVT__sdram_cmd_payload_ba = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_cas = 1U;
        vlSelfRef.__PVT__sdram_cmd_payload_ras = 1U;
        vlSelfRef.__PVT__sdram_cmd_payload_we = 0U;
    }
    if ((9U == (IData)(vlSelfRef.__PVT__sdram_sequencer_trigger))) {
        vlSelfRef.__PVT__sdram_cmd_payload_a = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_ba = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_cas = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_ras = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_we = 0U;
        vlSelfRef.__PVT__sdram_sequencer_done1 = 1U;
        vlSelfRef.__Vdly__sdram_sequencer_trigger = 0U;
    } else if ((0U != (IData)(vlSelfRef.__PVT__sdram_sequencer_trigger))) {
        vlSelfRef.__Vdly__sdram_sequencer_trigger = 
            (0xfU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_sequencer_trigger)));
    } else if (vlSelfRef.__PVT__sdram_sequencer_start1) {
        vlSelfRef.__Vdly__sdram_sequencer_trigger = 1U;
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__multiplexer_state = 0U;
        vlSelfRef.__PVT__refresher_state = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_a = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_ba = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_cas = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_ras = 0U;
        vlSelfRef.__PVT__sdram_cmd_payload_we = 0U;
        vlSelfRef.__PVT__sdram_sequencer_done1 = 0U;
        vlSelfRef.__Vdly__sdram_sequencer_trigger = 0U;
    }
    __Vtableidx56 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_choose_req_want_reads = 
        Vsim__ConstPool__TABLE_hc12b173c_0[__Vtableidx56];
    __Vtableidx57 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_choose_req_want_writes = 
        Vsim__ConstPool__TABLE_h586cdf94_0[__Vtableidx57];
    vlSelfRef.__PVT__sdram_sequencer_done0 = ((~ (IData)(vlSelfRef.__PVT__sdram_sequencer_count)) 
                                              & (IData)(vlSelfRef.__PVT__sdram_sequencer_done1));
    vlSelfRef.__PVT__sdram_cmd_valid = 0U;
    if ((1U == (IData)(vlSelfRef.__PVT__refresher_state))) {
        vlSelfRef.__PVT__sdram_cmd_valid = 1U;
    } else if ((2U == (IData)(vlSelfRef.__PVT__refresher_state))) {
        vlSelfRef.__PVT__sdram_cmd_valid = 1U;
        if (vlSelfRef.__PVT__sdram_sequencer_done0) {
            vlSelfRef.__PVT__sdram_cmd_valid = 0U;
        }
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__7(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__7\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vdly__sdram_bankmachine3_trccon_ready;
    __Vdly__sdram_bankmachine3_trccon_ready = 0;
    CData/*0:0*/ __Vdly__sdram_bankmachine1_trccon_ready;
    __Vdly__sdram_bankmachine1_trccon_ready = 0;
    CData/*0:0*/ __Vdly__sdram_bankmachine1_trascon_ready;
    __Vdly__sdram_bankmachine1_trascon_ready = 0;
    CData/*0:0*/ __Vdly__sdram_bankmachine3_trascon_ready;
    __Vdly__sdram_bankmachine3_trascon_ready = 0;
    // Body
    vlSelfRef.__VdlySet__data_mem_grain4__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain5__v0 = 0U;
    vlSelfRef.__Vdly__sdram_bankmachine3_trccon_count 
        = vlSelfRef.__PVT__sdram_bankmachine3_trccon_count;
    vlSelfRef.__Vdly__sdram_bankmachine1_trccon_count 
        = vlSelfRef.__PVT__sdram_bankmachine1_trccon_count;
    vlSelfRef.__Vdly__sdram_bankmachine1_trascon_count 
        = vlSelfRef.__PVT__sdram_bankmachine1_trascon_count;
    vlSelfRef.__Vdly__sdram_bankmachine3_trascon_count 
        = vlSelfRef.__PVT__sdram_bankmachine3_trascon_count;
    __Vdly__sdram_bankmachine3_trccon_ready = vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready;
    __Vdly__sdram_bankmachine1_trccon_ready = vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready;
    __Vdly__sdram_bankmachine1_trascon_ready = vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready;
    __Vdly__sdram_bankmachine3_trascon_ready = vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready;
    if ((0x10U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain4__v0 = 
            (0xffU & vlSelfRef.__PVT__data_port_dat_w[1U]);
        vlSelfRef.__VdlyDim0__data_mem_grain4__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain4__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain4_dat0 = (0xffU 
                                                 & vlSelfRef.__PVT__data_port_dat_w[1U]);
    } else {
        vlSelfRef.__PVT__data_mem_grain4_dat0 = (0xffU 
                                                 & vlSelfRef.__PVT__data_mem_grain4
                                                 [(0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if ((0x20U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain5__v0 = 
            (0xffU & (vlSelfRef.__PVT__data_port_dat_w[1U] 
                      >> 8U));
        vlSelfRef.__VdlyDim0__data_mem_grain5__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain5__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain5_dat0 = (0xffU 
                                                 & ((vlSelfRef.__PVT__data_port_dat_w[1U] 
                                                     << 0x18U) 
                                                    | (vlSelfRef.__PVT__data_port_dat_w[1U] 
                                                       >> 8U)));
    } else {
        vlSelfRef.__PVT__data_mem_grain5_dat0 = (0xffU 
                                                 & vlSelfRef.__PVT__data_mem_grain5
                                                 [(0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if (vlSelfRef.__PVT__grant) {
        if (vlSelfRef.__PVT__grant) {
            if ((1U & (~ ((IData)(vlSelfRef.__PVT__request) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.__PVT__request))) {
                    vlSelfRef.__PVT__grant = 0U;
                }
            }
        }
    } else if ((1U & (~ (IData)(vlSelfRef.__PVT__request)))) {
        if ((2U & (IData)(vlSelfRef.__PVT__request))) {
            vlSelfRef.__PVT__grant = 1U;
        }
    }
    if (vlSelfRef.__PVT__sdram_bankmachine3_trascon_valid) {
        vlSelfRef.__Vdly__sdram_bankmachine3_trccon_count = 6U;
        __Vdly__sdram_bankmachine3_trccon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine3_trascon_count = 4U;
        __Vdly__sdram_bankmachine3_trascon_ready = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready)))) {
            vlSelfRef.__Vdly__sdram_bankmachine3_trccon_count 
                = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_count) 
                         - (IData)(1U)));
            if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_count))) {
                __Vdly__sdram_bankmachine3_trccon_ready = 1U;
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready)))) {
            vlSelfRef.__Vdly__sdram_bankmachine3_trascon_count 
                = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_count) 
                         - (IData)(1U)));
            if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_count))) {
                __Vdly__sdram_bankmachine3_trascon_ready = 1U;
            }
        }
    }
    if (vlSelfRef.__PVT__sdram_bankmachine1_trascon_valid) {
        vlSelfRef.__Vdly__sdram_bankmachine1_trccon_count = 6U;
        __Vdly__sdram_bankmachine1_trccon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine1_trascon_count = 4U;
        __Vdly__sdram_bankmachine1_trascon_ready = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready)))) {
            vlSelfRef.__Vdly__sdram_bankmachine1_trccon_count 
                = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_count) 
                         - (IData)(1U)));
            if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_count))) {
                __Vdly__sdram_bankmachine1_trccon_ready = 1U;
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready)))) {
            vlSelfRef.__Vdly__sdram_bankmachine1_trascon_count 
                = (7U & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_count) 
                         - (IData)(1U)));
            if ((1U == (IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_count))) {
                __Vdly__sdram_bankmachine1_trascon_ready = 1U;
            }
        }
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__grant = 0U;
        __Vdly__sdram_bankmachine3_trccon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine3_trccon_count = 0U;
        __Vdly__sdram_bankmachine1_trccon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine1_trccon_count = 0U;
        __Vdly__sdram_bankmachine1_trascon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine1_trascon_count = 0U;
        __Vdly__sdram_bankmachine3_trascon_ready = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine3_trascon_count = 0U;
    }
    vlSelfRef.__PVT__data_mem_grain6_dat0 = (0xffU 
                                             & ((0x40U 
                                                 & (IData)(vlSelfRef.__PVT__data_port_we))
                                                 ? 
                                                ((vlSelfRef.__PVT__data_port_dat_w[1U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.__PVT__data_port_dat_w[1U] 
                                                    >> 0x10U))
                                                 : 
                                                vlSelfRef.__PVT__data_mem_grain6
                                                [(0x1ffU 
                                                  & (vlSelfRef.__PVT__rhs_self0 
                                                     >> 2U))]));
    vlSelfRef.__PVT__data_mem_grain7_dat0 = (0xffU 
                                             & ((0x80U 
                                                 & (IData)(vlSelfRef.__PVT__data_port_we))
                                                 ? 
                                                ((vlSelfRef.__PVT__data_port_dat_w[1U] 
                                                  << 8U) 
                                                 | (vlSelfRef.__PVT__data_port_dat_w[1U] 
                                                    >> 0x18U))
                                                 : 
                                                vlSelfRef.__PVT__data_mem_grain7
                                                [(0x1ffU 
                                                  & (vlSelfRef.__PVT__rhs_self0 
                                                     >> 2U))]));
    vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready 
        = __Vdly__sdram_bankmachine3_trccon_ready;
    vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready 
        = __Vdly__sdram_bankmachine1_trccon_ready;
    vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready 
        = __Vdly__sdram_bankmachine1_trascon_ready;
    vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready 
        = __Vdly__sdram_bankmachine3_trascon_ready;
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__8(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__8\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__tag_mem__v0 = 0U;
    vlSelfRef.__Vdly__sdram_bankmachine3_consume = vlSelfRef.__PVT__sdram_bankmachine3_consume;
    vlSelfRef.__Vdly__sdram_bankmachine2_consume = vlSelfRef.__PVT__sdram_bankmachine2_consume;
    vlSelfRef.__Vdly__sdram_bankmachine1_consume = vlSelfRef.__PVT__sdram_bankmachine1_consume;
    vlSelfRef.__Vdly__ram_bus_ram_bus_ack = vlSelfRef.__PVT__ram_bus_ram_bus_ack;
    vlSelfRef.__Vdly__sdram_bankmachine3_level = vlSelfRef.__PVT__sdram_bankmachine3_level;
    vlSelfRef.__Vdly__sdram_bankmachine2_level = vlSelfRef.__PVT__sdram_bankmachine2_level;
    if (vlSelfRef.__PVT__tag_port_we) {
        vlSelfRef.__VdlyVal__tag_mem__v0 = vlSelfRef.__PVT__tag_port_dat_w;
        vlSelfRef.__VdlyDim0__tag_mem__v0 = (0x1ffU 
                                             & (vlSelfRef.__PVT__rhs_self0 
                                                >> 2U));
        vlSelfRef.__VdlySet__tag_mem__v0 = 1U;
    }
    if (vlSelfRef.__PVT__sdram_bankmachine3_do_read) {
        vlSelfRef.__Vdly__sdram_bankmachine3_consume 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine3_consume)));
    }
    if (vlSelfRef.__PVT__sdram_bankmachine2_do_read) {
        vlSelfRef.__Vdly__sdram_bankmachine2_consume 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine2_consume)));
    }
    if (vlSelfRef.__PVT__sdram_bankmachine1_do_read) {
        vlSelfRef.__Vdly__sdram_bankmachine1_consume 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine1_consume)));
    }
    vlSelfRef.__Vdly__ram_bus_ram_bus_ack = 0U;
    if ((((IData)(vlSelfRef.__PVT__ram_bus_ram_bus_cyc) 
          & (IData)(vlSelfRef.__PVT__rhs_self4)) & 
         (~ (IData)(vlSelfRef.__PVT__ram_bus_ram_bus_ack)))) {
        vlSelfRef.__Vdly__ram_bus_ram_bus_ack = 1U;
    }
    if (((IData)(vlSelfRef.__PVT__rhs_self31) & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_syncfifo3_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_do_read)))) {
            vlSelfRef.__Vdly__sdram_bankmachine3_level 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level)));
        }
    } else if (vlSelfRef.__PVT__sdram_bankmachine3_do_read) {
        vlSelfRef.__Vdly__sdram_bankmachine3_level 
            = (0xfU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_level) 
                       - (IData)(1U)));
    }
    if (((IData)(vlSelfRef.__PVT__rhs_self28) & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_syncfifo2_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_do_read)))) {
            vlSelfRef.__Vdly__sdram_bankmachine2_level 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level)));
        }
    } else if (vlSelfRef.__PVT__sdram_bankmachine2_do_read) {
        vlSelfRef.__Vdly__sdram_bankmachine2_level 
            = (0xfU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_level) 
                       - (IData)(1U)));
    }
    vlSelfRef.__PVT__rom_dat0 = ((0x1801U >= (0x1fffU 
                                              & vlSelfRef.__PVT__rhs_self0))
                                  ? vlSelfRef.__PVT__rom
                                 [(0x1fffU & vlSelfRef.__PVT__rhs_self0)]
                                  : 0U);
    vlSelfRef.__PVT__reset_wr_stb = vlSelfRef.__PVT__csr_bankarray_csrbank0_reset_re;
    vlSelfRef.__PVT__slave_sel_r = vlSelfRef.__PVT__slave_sel;
    vlSelfRef.__PVT__wishbone2csr_state = vlSelfRef.__PVT__wishbone2csr_next_state;
    if (vlSelfRef.__PVT__interface1_we_next_value_ce3) {
        vlSelfRef.__PVT__interface1_we = vlSelfRef.__PVT__interface1_we_next_value3;
    }
    vlSelfRef.__PVT__mem_dat0 = ((0x24U >= (0x3fU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                                  ? vlSelfRef.__PVT__mem
                                 [(0x3fU & (IData)(vlSelfRef.__PVT__interface1_adr))]
                                  : 0U);
    vlSelfRef.__PVT__csr_bankarray_sel_r = (1U == (0x1fU 
                                                   & ((IData)(vlSelfRef.__PVT__interface1_adr) 
                                                      >> 9U)));
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__Vdly__sdram_bankmachine3_consume = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine2_consume = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine1_consume = 0U;
        vlSelfRef.__Vdly__ram_bus_ram_bus_ack = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine3_level = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine2_level = 0U;
        vlSelfRef.__PVT__reset_wr_stb = 0U;
        vlSelfRef.__PVT__slave_sel_r = 0U;
        vlSelfRef.__PVT__wishbone2csr_state = 0U;
        vlSelfRef.__PVT__interface1_we = 0U;
        vlSelfRef.__PVT__csr_bankarray_sel_r = 0U;
    }
    vlSelfRef.__PVT__interface0_ack = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
        if ((2U == (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
            vlSelfRef.__PVT__interface0_ack = 1U;
        }
    }
    vlSelfRef.__PVT__csr_bankarray_sram_bus_dat_r = 0U;
    if (vlSelfRef.__PVT__csr_bankarray_sel_r) {
        vlSelfRef.__PVT__csr_bankarray_sram_bus_dat_r 
            = vlSelfRef.__PVT__mem_dat0;
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__9(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__9\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__simsoc_ram_bus_ack = vlSelfRef.__PVT__simsoc_ram_bus_ack;
    vlSelfRef.__Vdly__simsoc_ram_bus_ack = 0U;
    if (((((IData)(vlSelfRef.__PVT__rhs_self3) & (IData)(vlSelfRef.__PVT__slave_sel)) 
          & (IData)(vlSelfRef.__PVT__rhs_self4)) & 
         (~ (IData)(vlSelfRef.__PVT__simsoc_ram_bus_ack)))) {
        vlSelfRef.__Vdly__simsoc_ram_bus_ack = 1U;
    }
    if (((IData)(vlSelfRef.__PVT__rhs_self4) & ((~ (IData)(vlSelfRef.__PVT__shared_ack)) 
                                                & (IData)(vlSelfRef.__PVT__rhs_self3)))) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__done)))) {
            vlSelfRef.__PVT__count = (0xfffffU & (vlSelfRef.__PVT__count 
                                                  - (IData)(1U)));
        }
    } else {
        vlSelfRef.__PVT__count = 0xf4240U;
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__Vdly__simsoc_ram_bus_ack = 0U;
        vlSelfRef.__PVT__count = 0xf4240U;
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__10(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__10\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__data_mem_grain2__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain3__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain8__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain11__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain12__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain13__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain14__v0 = 0U;
    vlSelfRef.__VdlySet__data_mem_grain15__v0 = 0U;
    vlSelfRef.__Vdly__bus_errors = vlSelfRef.__PVT__bus_errors;
    vlSelfRef.__Vdly__timer_value = vlSelfRef.__PVT__timer_value;
    if ((4U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain2__v0 = 
            (0xffU & (vlSelfRef.__PVT__data_port_dat_w[0U] 
                      >> 0x10U));
        vlSelfRef.__VdlyDim0__data_mem_grain2__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain2__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain2_dat0 = (0xffU 
                                                 & ((vlSelfRef.__PVT__data_port_dat_w[0U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.__PVT__data_port_dat_w[0U] 
                                                       >> 0x10U)));
    } else {
        vlSelfRef.__PVT__data_mem_grain2_dat0 = (0xffU 
                                                 & vlSelfRef.__PVT__data_mem_grain2
                                                 [(0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if ((8U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain3__v0 = 
            (vlSelfRef.__PVT__data_port_dat_w[0U] >> 0x18U);
        vlSelfRef.__VdlyDim0__data_mem_grain3__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain3__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain3_dat0 = (0xffU 
                                                 & ((vlSelfRef.__PVT__data_port_dat_w[0U] 
                                                     << 8U) 
                                                    | (vlSelfRef.__PVT__data_port_dat_w[0U] 
                                                       >> 0x18U)));
    } else {
        vlSelfRef.__PVT__data_mem_grain3_dat0 = (0xffU 
                                                 & vlSelfRef.__PVT__data_mem_grain3
                                                 [(0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if ((0x100U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain8__v0 = 
            (0xffU & vlSelfRef.__PVT__data_port_dat_w[2U]);
        vlSelfRef.__VdlyDim0__data_mem_grain8__v0 = 
            (0x1ffU & (vlSelfRef.__PVT__rhs_self0 >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain8__v0 = 1U;
    }
    if ((0x800U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain11__v0 = 
            (vlSelfRef.__PVT__data_port_dat_w[2U] >> 0x18U);
        vlSelfRef.__VdlyDim0__data_mem_grain11__v0 
            = (0x1ffU & (vlSelfRef.__PVT__rhs_self0 
                         >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain11__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain11_dat0 = (0xffU 
                                                  & ((vlSelfRef.__PVT__data_port_dat_w[2U] 
                                                      << 8U) 
                                                     | (vlSelfRef.__PVT__data_port_dat_w[2U] 
                                                        >> 0x18U)));
    } else {
        vlSelfRef.__PVT__data_mem_grain11_dat0 = (0xffU 
                                                  & vlSelfRef.__PVT__data_mem_grain11
                                                  [
                                                  (0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if ((0x1000U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain12__v0 = 
            (0xffU & vlSelfRef.__PVT__data_port_dat_w[3U]);
        vlSelfRef.__VdlyDim0__data_mem_grain12__v0 
            = (0x1ffU & (vlSelfRef.__PVT__rhs_self0 
                         >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain12__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain12_dat0 = (0xffU 
                                                  & vlSelfRef.__PVT__data_port_dat_w[3U]);
    } else {
        vlSelfRef.__PVT__data_mem_grain12_dat0 = (0xffU 
                                                  & vlSelfRef.__PVT__data_mem_grain12
                                                  [
                                                  (0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if ((0x2000U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain13__v0 = 
            (0xffU & (vlSelfRef.__PVT__data_port_dat_w[3U] 
                      >> 8U));
        vlSelfRef.__VdlyDim0__data_mem_grain13__v0 
            = (0x1ffU & (vlSelfRef.__PVT__rhs_self0 
                         >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain13__v0 = 1U;
    }
    if ((0x4000U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain14__v0 = 
            (0xffU & (vlSelfRef.__PVT__data_port_dat_w[3U] 
                      >> 0x10U));
        vlSelfRef.__VdlyDim0__data_mem_grain14__v0 
            = (0x1ffU & (vlSelfRef.__PVT__rhs_self0 
                         >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain14__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain14_dat0 = (0xffU 
                                                  & ((vlSelfRef.__PVT__data_port_dat_w[3U] 
                                                      << 0x10U) 
                                                     | (vlSelfRef.__PVT__data_port_dat_w[3U] 
                                                        >> 0x10U)));
    } else {
        vlSelfRef.__PVT__data_mem_grain14_dat0 = (0xffU 
                                                  & vlSelfRef.__PVT__data_mem_grain14
                                                  [
                                                  (0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if ((0x8000U & (IData)(vlSelfRef.__PVT__data_port_we))) {
        vlSelfRef.__VdlyVal__data_mem_grain15__v0 = 
            (vlSelfRef.__PVT__data_port_dat_w[3U] >> 0x18U);
        vlSelfRef.__VdlyDim0__data_mem_grain15__v0 
            = (0x1ffU & (vlSelfRef.__PVT__rhs_self0 
                         >> 2U));
        vlSelfRef.__VdlySet__data_mem_grain15__v0 = 1U;
        vlSelfRef.__PVT__data_mem_grain15_dat0 = (0xffU 
                                                  & ((vlSelfRef.__PVT__data_port_dat_w[3U] 
                                                      << 8U) 
                                                     | (vlSelfRef.__PVT__data_port_dat_w[3U] 
                                                        >> 0x18U)));
    } else {
        vlSelfRef.__PVT__data_mem_grain15_dat0 = (0xffU 
                                                  & vlSelfRef.__PVT__data_mem_grain15
                                                  [
                                                  (0x1ffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 2U))]);
    }
    if (((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_valid) 
         & (IData)(vlSelfRef.__PVT__new_master_wdata_ready))) {
        vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux 
            = ((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_last)
                ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux))));
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux = 0U;
    }
    if ((0xffffffffU != vlSelfRef.__PVT__bus_errors)) {
        if (vlSelfRef.__PVT__error) {
            vlSelfRef.__Vdly__bus_errors = ((IData)(1U) 
                                            + vlSelfRef.__PVT__bus_errors);
        }
    }
    vlSelfRef.__Vdly__timer_value = ((IData)(vlSelfRef.__PVT__timer_en_storage)
                                      ? ((0U == vlSelfRef.__PVT__timer_value)
                                          ? vlSelfRef.__PVT__timer_reload_storage
                                          : (vlSelfRef.__PVT__timer_value 
                                             - (IData)(1U)))
                                      : vlSelfRef.__PVT__timer_load_storage);
    vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r = 0U;
    vlSelfRef.__PVT__csr_bankarray_interface2_bank_bus_dat_r = 0U;
    vlSelfRef.__PVT__csr_bankarray_interface3_bank_bus_dat_r = 0U;
    if ((2U == (0x1fU & ((IData)(vlSelfRef.__PVT__interface1_adr) 
                         >> 9U)))) {
        if ((0U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.__PVT__sdram_storage;
        } else if ((1U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.__PVT__sdram_command_storage;
        } else if ((2U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r = 0U;
        } else if ((3U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.__PVT__sdram_address_storage;
        } else if ((4U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.__PVT__sdram_baddress_storage;
        } else if ((5U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.__PVT__sdram_wrdata_storage;
        } else if ((6U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.__PVT__sdram_rddata_status;
        }
    }
    if ((3U == (0x1fU & ((IData)(vlSelfRef.__PVT__interface1_adr) 
                         >> 9U)))) {
        if (((((((((0U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr))) 
                   | (1U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
                  | (2U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
                 | (3U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
                | (4U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
               | (5U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
              | (6U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
             | (7U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr))))) {
            vlSelfRef.__PVT__csr_bankarray_interface2_bank_bus_dat_r 
                = ((0U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                    ? vlSelfRef.__PVT__timer_load_storage
                    : ((1U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                        ? vlSelfRef.__PVT__timer_reload_storage
                        : ((2U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                            ? (IData)(vlSelfRef.__PVT__timer_en_storage)
                            : ((3U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                                ? (IData)(vlSelfRef.__PVT__timer_update_value_storage)
                                : ((4U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                                    ? vlSelfRef.__PVT__timer_value_status
                                    : ((5U == (0x1ffU 
                                               & (IData)(vlSelfRef.__PVT__interface1_adr)))
                                        ? (IData)(vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_status_w)
                                        : ((6U == (0x1ffU 
                                                   & (IData)(vlSelfRef.__PVT__interface1_adr)))
                                            ? (IData)(vlSelfRef.__PVT__timer_zero_pending)
                                            : (IData)(vlSelfRef.__PVT__timer_enable_storage))))))));
        }
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__11(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__11\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4U == (0x1fU & ((IData)(vlSelfRef.__PVT__interface1_adr) 
                         >> 9U)))) {
        if (((((((((0U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr))) 
                   | (1U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
                  | (2U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
                 | (3U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
                | (4U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
               | (5U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
              | (6U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) 
             | (7U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr))))) {
            vlSelfRef.__PVT__csr_bankarray_interface3_bank_bus_dat_r 
                = ((0U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                    ? (0xffU & (IData)(vlSelfRef.__PVT__storage_1_dat1))
                    : ((1U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                        ? (0x10U == (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0))
                        : ((2U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                            ? (1U & (~ (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_readable)))
                            : ((3U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                                ? (IData)(vlSelfRef.__PVT__uart_core_status_status)
                                : ((4U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))
                                    ? (IData)(vlSelfRef.__PVT__uart_core_pending_status)
                                    : ((5U == (0x1ffU 
                                               & (IData)(vlSelfRef.__PVT__interface1_adr)))
                                        ? (IData)(vlSelfRef.__PVT__uart_core_enable_storage)
                                        : ((6U == (0x1ffU 
                                                   & (IData)(vlSelfRef.__PVT__interface1_adr)))
                                            ? (1U & 
                                               (~ (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_readable)))
                                            : (0x10U 
                                               == (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0)))))))));
        }
    }
    if (vlSelfRef.__PVT__timer_update_value_wr_stb) {
        vlSelfRef.__PVT__timer_value_status = vlSelfRef.__PVT__timer_value;
    }
    vlSelfRef.__PVT__csr_bankarray_interface0_bank_bus_dat_r = 0U;
    if ((0U == (0x1fU & ((IData)(vlSelfRef.__PVT__interface1_adr) 
                         >> 9U)))) {
        if ((0U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface0_bank_bus_dat_r 
                = vlSelfRef.__PVT__reset_storage;
        } else if ((1U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface0_bank_bus_dat_r 
                = vlSelfRef.__PVT__scratch_storage;
        } else if ((2U == (0x1ffU & (IData)(vlSelfRef.__PVT__interface1_adr)))) {
            vlSelfRef.__PVT__csr_bankarray_interface0_bank_bus_dat_r 
                = vlSelfRef.__PVT__bus_errors;
        }
    }
    if (vlSelfRef.__VdlySet__data_mem_grain2__v0) {
        vlSelfRef.__PVT__data_mem_grain2[vlSelfRef.__VdlyDim0__data_mem_grain2__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain2__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain3__v0) {
        vlSelfRef.__PVT__data_mem_grain3[vlSelfRef.__VdlyDim0__data_mem_grain3__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain3__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain11__v0) {
        vlSelfRef.__PVT__data_mem_grain11[vlSelfRef.__VdlyDim0__data_mem_grain11__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain11__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain12__v0) {
        vlSelfRef.__PVT__data_mem_grain12[vlSelfRef.__VdlyDim0__data_mem_grain12__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain12__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain14__v0) {
        vlSelfRef.__PVT__data_mem_grain14[vlSelfRef.__VdlyDim0__data_mem_grain14__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain14__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain15__v0) {
        vlSelfRef.__PVT__data_mem_grain15[vlSelfRef.__VdlyDim0__data_mem_grain15__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain15__v0;
    }
    vlSelfRef.__PVT__new_master_wdata_ready = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_req_wdata_ready) 
                                                 | (IData)(vlSelfRef.__PVT__sdram_bankmachine1_req_wdata_ready)) 
                                                | (IData)(vlSelfRef.__PVT__sdram_bankmachine2_req_wdata_ready)) 
                                               | (IData)(vlSelfRef.__PVT__sdram_bankmachine3_req_wdata_ready));
    vlSelfRef.__PVT__timer_update_value_wr_stb = vlSelfRef.__PVT__csr_bankarray_csrbank2_update_value_re;
    if (vlSelfRef.__PVT__csr_bankarray_csrbank2_en_re) {
        vlSelfRef.__PVT__timer_en_storage = (1U & vlSelfRef.__PVT__interface1_dat_w);
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_address_re) {
        vlSelfRef.__PVT__sdram_address_storage = (0x1fffU 
                                                  & vlSelfRef.__PVT__interface1_dat_w);
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank3_ev_enable_re) {
        vlSelfRef.__PVT__uart_core_enable_storage = 
            (3U & vlSelfRef.__PVT__interface1_dat_w);
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__Vdly__bus_errors = 0U;
        vlSelfRef.__PVT__timer_value_status = 0U;
        vlSelfRef.__Vdly__timer_value = 0U;
        vlSelfRef.__PVT__new_master_wdata_ready = 0U;
        vlSelfRef.__PVT__timer_update_value_wr_stb = 0U;
        vlSelfRef.__PVT__timer_en_storage = 0U;
        vlSelfRef.__PVT__uart_core_enable_storage = 0U;
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_baddress_re) {
        vlSelfRef.__PVT__sdram_baddress_storage = (3U 
                                                   & vlSelfRef.__PVT__interface1_dat_w);
    }
    vlSelfRef.__PVT__wishbone_bridge_wdata_ready = 
        ((3U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux)) 
         & (IData)(vlSelfRef.__PVT__new_master_wdata_ready));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__12(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__12\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__sdram_bankmachine0_consume = vlSelfRef.__PVT__sdram_bankmachine0_consume;
    vlSelfRef.__Vdly__sdram_bankmachine0_level = vlSelfRef.__PVT__sdram_bankmachine0_level;
    if (vlSelfRef.__PVT__sdram_bankmachine0_do_read) {
        vlSelfRef.__Vdly__sdram_bankmachine0_consume 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine0_consume)));
    }
    if (((IData)(vlSelfRef.__PVT__rhs_self22) & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_syncfifo0_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_do_read)))) {
            vlSelfRef.__Vdly__sdram_bankmachine0_level 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level)));
        }
    } else if (vlSelfRef.__PVT__sdram_bankmachine0_do_read) {
        vlSelfRef.__Vdly__sdram_bankmachine0_level 
            = (0xfU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_level) 
                       - (IData)(1U)));
    }
    if (vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value_ce2) {
        vlSelfRef.__PVT__wishbone_bridge_cmd_we = vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value2;
    }
    if (vlSelfRef.__PVT__wishbone_bridge_aborted_fsm_next_value_ce) {
        vlSelfRef.__PVT__wishbone_bridge_aborted = vlSelfRef.__PVT__wishbone_bridge_aborted_fsm_next_value;
    }
    vlSelfRef.__PVT__tag_mem_dat0 = ((IData)(vlSelfRef.__PVT__tag_port_we)
                                      ? vlSelfRef.__PVT__tag_port_dat_w
                                      : vlSelfRef.__PVT__tag_mem
                                     [(0x1ffU & (vlSelfRef.__PVT__rhs_self0 
                                                 >> 2U))]);
    vlSelfRef.__PVT__fsm_state = vlSelfRef.__PVT__fsm_next_state;
    vlSelfRef.__PVT__litedramnativeportconverter_state 
        = vlSelfRef.__PVT__litedramnativeportconverter_next_state;
    if (vlSelfRef.__PVT__sdram_bankmachine0_row_close) {
        vlSelfRef.__PVT__sdram_bankmachine0_row_opened = 0U;
    } else if (vlSelfRef.__PVT__sdram_bankmachine0_row_open) {
        vlSelfRef.__PVT__sdram_bankmachine0_row_opened = 1U;
    }
    if (vlSelfRef.__PVT__sdram_bankmachine2_row_close) {
        vlSelfRef.__PVT__sdram_bankmachine2_row_opened = 0U;
    } else if (vlSelfRef.__PVT__sdram_bankmachine2_row_open) {
        vlSelfRef.__PVT__sdram_bankmachine2_row_opened = 1U;
    }
    if (vlSelfRef.__PVT__sdram_bankmachine1_row_close) {
        vlSelfRef.__PVT__sdram_bankmachine1_row_opened = 0U;
    } else if (vlSelfRef.__PVT__sdram_bankmachine1_row_open) {
        vlSelfRef.__PVT__sdram_bankmachine1_row_opened = 1U;
    }
    vlSelfRef.__PVT__bankmachine1_state = vlSelfRef.__PVT__bankmachine1_next_state;
    vlSelfRef.__PVT__bankmachine0_state = vlSelfRef.__PVT__bankmachine0_next_state;
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__Vdly__sdram_bankmachine0_consume = 0U;
        vlSelfRef.__Vdly__sdram_bankmachine0_level = 0U;
        vlSelfRef.__PVT__wishbone_bridge_cmd_we = 0U;
        vlSelfRef.__PVT__wishbone_bridge_aborted = 0U;
        vlSelfRef.__PVT__fsm_state = 0U;
        vlSelfRef.__PVT__litedramnativeportconverter_state = 0U;
        vlSelfRef.__PVT__sdram_bankmachine0_row_opened = 0U;
        vlSelfRef.__PVT__sdram_bankmachine2_row_opened = 0U;
        vlSelfRef.__PVT__sdram_bankmachine1_row_opened = 0U;
        vlSelfRef.__PVT__bankmachine1_state = 0U;
        vlSelfRef.__PVT__bankmachine0_state = 0U;
    }
    vlSelfRef.__PVT__port_cmd_payload_we = 0U;
    if (vlSelfRef.__PVT__litedramnativeportconverter_state) {
        vlSelfRef.__PVT__port_cmd_payload_we = vlSelfRef.__PVT__wishbone_bridge_cmd_we;
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__13(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__13\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__storage_2__v0 = 0U;
    vlSelfRef.__VdlySet__storage_3__v0 = 0U;
    vlSelfRef.__VdlySet__storage_5__v0 = 0U;
    if (((IData)(vlSelfRef.__PVT__rhs_self22) & (8U 
                                                 != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level)))) {
        vlSelfRef.__VdlyVal__storage_2__v0 = ((vlSelfRef.__PVT__rhs_self20 
                                               << 1U) 
                                              | (IData)(vlSelfRef.__PVT__rhs_self21));
        vlSelfRef.__VdlyDim0__storage_2__v0 = vlSelfRef.__PVT__sdram_bankmachine0_wrport_adr;
        vlSelfRef.__VdlySet__storage_2__v0 = 1U;
    }
    if (((IData)(vlSelfRef.__PVT__rhs_self25) & (8U 
                                                 != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level)))) {
        vlSelfRef.__VdlyVal__storage_3__v0 = ((vlSelfRef.__PVT__rhs_self23 
                                               << 1U) 
                                              | (IData)(vlSelfRef.__PVT__rhs_self24));
        vlSelfRef.__VdlyDim0__storage_3__v0 = vlSelfRef.__PVT__sdram_bankmachine1_wrport_adr;
        vlSelfRef.__VdlySet__storage_3__v0 = 1U;
    }
    if (((IData)(vlSelfRef.__PVT__rhs_self31) & (8U 
                                                 != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level)))) {
        vlSelfRef.__VdlyVal__storage_5__v0 = ((vlSelfRef.__PVT__rhs_self29 
                                               << 1U) 
                                              | (IData)(vlSelfRef.__PVT__rhs_self30));
        vlSelfRef.__VdlyDim0__storage_5__v0 = vlSelfRef.__PVT__sdram_bankmachine3_wrport_adr;
        vlSelfRef.__VdlySet__storage_5__v0 = 1U;
        vlSelfRef.__PVT__sdram_bankmachine3_produce 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__sdram_bankmachine3_produce)));
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank3_ev_pending_re) {
        vlSelfRef.__PVT__uart_core_pending_wr_stb = 1U;
        vlSelfRef.__PVT__uart_core_pending_wr_data 
            = (3U & vlSelfRef.__PVT__interface1_dat_w);
    } else {
        vlSelfRef.__PVT__uart_core_pending_wr_stb = 0U;
    }
    if (vlSelfRef.__PVT__sdram_bankmachine3_row_close) {
        vlSelfRef.__PVT__sdram_bankmachine3_row_opened = 0U;
    } else if (vlSelfRef.__PVT__sdram_bankmachine3_row_open) {
        vlSelfRef.__PVT__sdram_bankmachine3_row_opened = 1U;
    }
    vlSelfRef.__PVT__bankmachine2_state = vlSelfRef.__PVT__bankmachine2_next_state;
    vlSelfRef.__PVT__bankmachine3_state = vlSelfRef.__PVT__bankmachine3_next_state;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_close)))) {
        if (vlSelfRef.__PVT__sdram_bankmachine3_row_open) {
            vlSelfRef.__PVT__sdram_bankmachine3_row 
                = (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr 
                              >> 9U));
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_close)))) {
        if (vlSelfRef.__PVT__sdram_bankmachine2_row_open) {
            vlSelfRef.__PVT__sdram_bankmachine2_row 
                = (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr 
                              >> 9U));
        }
    }
    if ((1U & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid)) 
               | (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_ready)))) {
        vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid 
            = (0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level));
        vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we 
            = (1U & vlSelfRef.__PVT__storage_5[vlSelfRef.__PVT__sdram_bankmachine3_consume]);
        vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr 
            = (0x3fffffU & (vlSelfRef.__PVT__storage_5
                            [vlSelfRef.__PVT__sdram_bankmachine3_consume] 
                            >> 1U));
    }
    if ((1U & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid)) 
               | (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_ready)))) {
        vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid 
            = (0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level));
        vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we 
            = (1U & vlSelfRef.__PVT__storage_4[vlSelfRef.__PVT__sdram_bankmachine2_consume]);
        vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr 
            = (0x3fffffU & (vlSelfRef.__PVT__storage_4
                            [vlSelfRef.__PVT__sdram_bankmachine2_consume] 
                            >> 1U));
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__sdram_bankmachine3_produce = 0U;
        vlSelfRef.__PVT__uart_core_pending_wr_stb = 0U;
        vlSelfRef.__PVT__uart_core_pending_wr_data = 0U;
        vlSelfRef.__PVT__sdram_bankmachine3_row_opened = 0U;
        vlSelfRef.__PVT__bankmachine2_state = 0U;
        vlSelfRef.__PVT__bankmachine3_state = 0U;
        vlSelfRef.__PVT__sdram_bankmachine3_row = 0U;
        vlSelfRef.__PVT__sdram_bankmachine2_row = 0U;
        vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid = 0U;
        vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we = 0U;
        vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr = 0U;
        vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid = 0U;
        vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we = 0U;
        vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr = 0U;
    }
    vlSelfRef.__PVT__sdram_bankmachine3_row_hit = ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row) 
                                                   == 
                                                   (0x1fffU 
                                                    & (vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr 
                                                       >> 9U)));
    vlSelfRef.__PVT__sdram_bankmachine2_row_hit = ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row) 
                                                   == 
                                                   (0x1fffU 
                                                    & (vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr 
                                                       >> 9U)));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__14(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__14\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_demux 
        = vlSelfRef.__Vdly__wishbone_bridge_rdata_converter_converter_demux;
    if (vlSelfRef.__VdlySet__data_mem_grain0__v0) {
        vlSelfRef.__PVT__data_mem_grain0[vlSelfRef.__VdlyDim0__data_mem_grain0__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain0__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain1__v0) {
        vlSelfRef.__PVT__data_mem_grain1[vlSelfRef.__VdlyDim0__data_mem_grain1__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain1__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain8__v0) {
        vlSelfRef.__PVT__data_mem_grain8[vlSelfRef.__VdlyDim0__data_mem_grain8__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain8__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain13__v0) {
        vlSelfRef.__PVT__data_mem_grain13[vlSelfRef.__VdlyDim0__data_mem_grain13__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain13__v0;
    }
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_last 
        = (3U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux));
    vlSelfRef.__PVT__data_port_dat_r[0U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelfRef.__PVT__data_mem_grain7_dat0) 
                                                                        << 0x18U) 
                                                                       | ((IData)(vlSelfRef.__PVT__data_mem_grain6_dat0) 
                                                                          << 0x10U)) 
                                                                      | (((IData)(vlSelfRef.__PVT__data_mem_grain5_dat0) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.__PVT__data_mem_grain4_dat0))))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelfRef.__PVT__data_mem_grain3_dat0) 
                                                                         << 0x18U) 
                                                                        | ((IData)(vlSelfRef.__PVT__data_mem_grain2_dat0) 
                                                                           << 0x10U)) 
                                                                       | (((IData)(vlSelfRef.__PVT__data_mem_grain1_dat0) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelfRef.__PVT__data_mem_grain0_dat0)))))));
    vlSelfRef.__PVT__data_port_dat_r[1U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelfRef.__PVT__data_mem_grain7_dat0) 
                                                                         << 0x18U) 
                                                                        | ((IData)(vlSelfRef.__PVT__data_mem_grain6_dat0) 
                                                                           << 0x10U)) 
                                                                       | (((IData)(vlSelfRef.__PVT__data_mem_grain5_dat0) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelfRef.__PVT__data_mem_grain4_dat0))))) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelfRef.__PVT__data_mem_grain3_dat0) 
                                                                          << 0x18U) 
                                                                         | ((IData)(vlSelfRef.__PVT__data_mem_grain2_dat0) 
                                                                            << 0x10U)) 
                                                                        | (((IData)(vlSelfRef.__PVT__data_mem_grain1_dat0) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelfRef.__PVT__data_mem_grain0_dat0)))))) 
                                                    >> 0x20U));
    vlSelfRef.__PVT__data_port_dat_r[2U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelfRef.__PVT__data_mem_grain15_dat0) 
                                                                        << 0x18U) 
                                                                       | ((IData)(vlSelfRef.__PVT__data_mem_grain14_dat0) 
                                                                          << 0x10U)) 
                                                                      | (((IData)(vlSelfRef.__PVT__data_mem_grain13_dat0) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.__PVT__data_mem_grain12_dat0))))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelfRef.__PVT__data_mem_grain11_dat0) 
                                                                         << 0x18U) 
                                                                        | ((IData)(vlSelfRef.__PVT__data_mem_grain10_dat0) 
                                                                           << 0x10U)) 
                                                                       | (((IData)(vlSelfRef.__PVT__data_mem_grain9_dat0) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelfRef.__PVT__data_mem_grain8_dat0)))))));
    vlSelfRef.__PVT__data_port_dat_r[3U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelfRef.__PVT__data_mem_grain15_dat0) 
                                                                         << 0x18U) 
                                                                        | ((IData)(vlSelfRef.__PVT__data_mem_grain14_dat0) 
                                                                           << 0x10U)) 
                                                                       | (((IData)(vlSelfRef.__PVT__data_mem_grain13_dat0) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelfRef.__PVT__data_mem_grain12_dat0))))) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelfRef.__PVT__data_mem_grain11_dat0) 
                                                                          << 0x18U) 
                                                                         | ((IData)(vlSelfRef.__PVT__data_mem_grain10_dat0) 
                                                                            << 0x10U)) 
                                                                        | (((IData)(vlSelfRef.__PVT__data_mem_grain9_dat0) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelfRef.__PVT__data_mem_grain8_dat0)))))) 
                                                    >> 0x20U));
    vlSelfRef.__PVT__wishbone_bridge_wdata_valid = 
        ((IData)(vlSelfRef.__PVT__interface_stb) & (IData)(vlSelfRef.__PVT__interface_we));
    vlSelfRef.__PVT__new_banks_read3 = vlSelfRef.__PVT__new_banks_read2;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[0U] 
        = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[0U];
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[1U] 
        = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[1U];
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[2U] 
        = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[2U];
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[3U] 
        = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[3U];
    vlSelfRef.__PVT__new_master_rdata_valid4 = vlSelfRef.__PVT__new_master_rdata_valid3;
    vlSelfRef.__PVT__wb_sdram_dat_r = ((0U == (IData)(vlSelfRef.__PVT__adr_offset_r))
                                        ? vlSelfRef.__PVT__data_port_dat_r[0U]
                                        : ((1U == (IData)(vlSelfRef.__PVT__adr_offset_r))
                                            ? vlSelfRef.__PVT__data_port_dat_r[1U]
                                            : ((2U 
                                                == (IData)(vlSelfRef.__PVT__adr_offset_r))
                                                ? vlSelfRef.__PVT__data_port_dat_r[2U]
                                                : vlSelfRef.__PVT__data_port_dat_r[3U])));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[0U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[1U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[4U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[0U] 
        = (IData)((0xf00000000ULL | (QData)((IData)(
                                                    vlSelfRef.__PVT__data_port_dat_r[0U]))));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[1U] 
        = ((vlSelfRef.__PVT__data_port_dat_r[1U] << 4U) 
           | (IData)(((0xf00000000ULL | (QData)((IData)(
                                                        vlSelfRef.__PVT__data_port_dat_r[0U]))) 
                      >> 0x20U)));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U] 
        = ((0xfffffff0U & vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U]) 
           | (vlSelfRef.__PVT__data_port_dat_r[1U] 
              >> 0x1cU));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U] 
        = ((0xfU & vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U]) 
           | ((IData)((0xf00000000fULL | ((QData)((IData)(
                                                          vlSelfRef.__PVT__data_port_dat_r[2U])) 
                                          << 4U))) 
              << 4U));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U] 
        = ((0xfffff000U & vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U]) 
           | (((IData)((0xf00000000fULL | ((QData)((IData)(
                                                           vlSelfRef.__PVT__data_port_dat_r[2U])) 
                                           << 4U))) 
               >> 0x1cU) | ((IData)(((0xf00000000fULL 
                                      | ((QData)((IData)(
                                                         vlSelfRef.__PVT__data_port_dat_r[2U])) 
                                         << 4U)) >> 0x20U)) 
                            << 4U)));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U] 
        = ((0xfffU & vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U]) 
           | ((IData)((0xf00000000ULL | (QData)((IData)(
                                                        vlSelfRef.__PVT__data_port_dat_r[3U])))) 
              << 0xcU));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[4U] 
        = (0xffffU & (((IData)((0xf00000000ULL | (QData)((IData)(
                                                                 vlSelfRef.__PVT__data_port_dat_r[3U])))) 
                       >> 0x14U) | ((IData)(((0xf00000000ULL 
                                              | (QData)((IData)(
                                                                vlSelfRef.__PVT__data_port_dat_r[3U]))) 
                                             >> 0x20U)) 
                                    << 0xcU)));
    vlSelfRef.__PVT__interface_ack = 0U;
    if ((1U == (IData)(vlSelfRef.__PVT__fsm_state))) {
        if (((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_valid) 
             & (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_ready))) {
            vlSelfRef.__PVT__interface_ack = ((IData)(vlSelfRef.__PVT__interface_cyc) 
                                              & (~ (IData)(vlSelfRef.__PVT__wishbone_bridge_aborted)));
        }
    } else if ((2U == (IData)(vlSelfRef.__PVT__fsm_state))) {
        if (vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all) {
            vlSelfRef.__PVT__interface_ack = ((IData)(vlSelfRef.__PVT__interface_cyc) 
                                              & (~ (IData)(vlSelfRef.__PVT__wishbone_bridge_aborted)));
        }
    }
    vlSelfRef.__PVT__interface_dat_r[0U] = 0U;
    vlSelfRef.__PVT__interface_dat_r[1U] = 0U;
    vlSelfRef.__PVT__interface_dat_r[2U] = 0U;
    vlSelfRef.__PVT__interface_dat_r[3U] = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__fsm_state))) {
        if ((2U == (IData)(vlSelfRef.__PVT__fsm_state))) {
            if (vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all) {
                vlSelfRef.__PVT__interface_dat_r[0U] 
                    = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[0U];
                vlSelfRef.__PVT__interface_dat_r[1U] 
                    = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[1U];
                vlSelfRef.__PVT__interface_dat_r[2U] 
                    = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[2U];
                vlSelfRef.__PVT__interface_dat_r[3U] 
                    = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[3U];
            }
        }
    }
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_source_payload_data 
        = (0xfffffffffULL & ((0U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux))
                              ? (((QData)((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[0U])))
                              : ((1U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux))
                                  ? (((QData)((IData)(
                                                      vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U])) 
                                      << 0x3cU) | (
                                                   ((QData)((IData)(
                                                                    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U])) 
                                                    << 0x1cU) 
                                                   | ((QData)((IData)(
                                                                      vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[1U])) 
                                                      >> 4U)))
                                  : ((2U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux))
                                      ? (((QData)((IData)(
                                                          vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U])) 
                                          << 0x38U) 
                                         | (((QData)((IData)(
                                                             vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U])) 
                                             << 0x18U) 
                                            | ((QData)((IData)(
                                                               vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U])) 
                                               >> 8U)))
                                      : (((QData)((IData)(
                                                          vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[4U])) 
                                          << 0x34U) 
                                         | (((QData)((IData)(
                                                             vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[4U])) 
                                             << 0x14U) 
                                            | ((QData)((IData)(
                                                               vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U])) 
                                               >> 0xcU)))))));
    vlSelfRef.__PVT__write_from_slave = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
        if ((2U != (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
            if ((3U == (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
                if (vlSelfRef.__PVT__interface_ack) {
                    vlSelfRef.__PVT__write_from_slave = 1U;
                }
            }
        }
    }
    vlSelfRef.__PVT__new_banks_read2 = vlSelfRef.__PVT__new_banks_read1;
    vlSelfRef.__PVT__new_master_rdata_valid3 = vlSelfRef.__PVT__new_master_rdata_valid2;
    if (vlSelfRef.__PVT__new_master_wdata_ready) {
        vlSelfRef.__PVT__sdram_interface_wdata = (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_source_payload_data);
        vlSelfRef.__PVT__sdram_interface_wdata_we = 
            (0xfU & (IData)((vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_source_payload_data 
                             >> 0x20U)));
    } else {
        vlSelfRef.__PVT__sdram_interface_wdata = 0U;
        vlSelfRef.__PVT__sdram_interface_wdata_we = 0U;
    }
    vlSelfRef.__PVT__new_banks_read1 = vlSelfRef.__PVT__new_banks_read0;
    vlSelfRef.__PVT__new_master_rdata_valid2 = vlSelfRef.__PVT__new_master_rdata_valid1;
    vlSelfRef.__PVT__new_banks_read0 = ((IData)(vlSelfRef.__PVT__bankmodel0_read) 
                                        | ((IData)(vlSelfRef.__PVT__bankmodel1_read) 
                                           | ((IData)(vlSelfRef.__PVT__bankmodel2_read) 
                                              | (IData)(vlSelfRef.__PVT__bankmodel3_read))));
    vlSelfRef.__PVT__new_master_rdata_valid1 = vlSelfRef.__PVT__new_master_rdata_valid0;
    vlSelfRef.__PVT__new_master_rdata_valid0 = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_req_rdata_valid) 
                                                  | (IData)(vlSelfRef.__PVT__sdram_bankmachine1_req_rdata_valid)) 
                                                 | (IData)(vlSelfRef.__PVT__sdram_bankmachine2_req_rdata_valid)) 
                                                | (IData)(vlSelfRef.__PVT__sdram_bankmachine3_req_rdata_valid));
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__new_banks_read3 = 0U;
        vlSelfRef.__PVT__new_master_rdata_valid4 = 0U;
        vlSelfRef.__PVT__new_banks_read2 = 0U;
        vlSelfRef.__PVT__new_master_rdata_valid3 = 0U;
        vlSelfRef.__PVT__new_banks_read1 = 0U;
        vlSelfRef.__PVT__new_master_rdata_valid2 = 0U;
        vlSelfRef.__PVT__new_banks_read0 = 0U;
        vlSelfRef.__PVT__new_master_rdata_valid1 = 0U;
        vlSelfRef.__PVT__new_master_rdata_valid0 = 0U;
    }
}
