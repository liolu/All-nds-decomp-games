/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_02001c34();
s32 func_ov074_0222c14c();
void func_ov074_022248e0();
void func_02001c54();
void func_02001ff8();
void func_020a2998();
void func_02001970();
void func_ov074_02224a24();
void func_020a2b44();
s32 func_020a1988();
void func_01ff91c0();
void func_020a1b58();
void func_ov074_022246a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp178[3];
    s32 sp16C[3];
    s32 sp160[3];
    s32 sp154[3];
    s32 sp148[3];
    s32 sp13C[3];
    s32 sp130[3];
    s32 sp124[3];
    s32 sp118[3];
    s32 sp10C[3];
    s32 sp100[3];
    s32 spF4[3];
    s32 spE8[3];
    s32 spDC[3];
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 temp_r6;
    s32 var_r4;

    func_02002008(sp34, 0x26);
    func_02002008(sp38, -8);
    func_02002008(sp3C, 0);
    func_02001c34(sp154, sp3C, sp38, sp34);
    func_ov074_022248e0(sp178, func_ov074_0222c14c(), sp154);
    func_02002008(sp28, 0);
    func_02002008(sp2C, 2);
    func_02002008(sp30, 0);
    func_02001c34(sp148, sp30, sp2C, sp28);
    func_ov074_022248e0(sp16C, func_ov074_0222c14c(), sp148);
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02002008(sp24, 0);
    func_02001c34(sp160, sp24, sp20, sp1C);
    if (arg2 != 0) {
        func_02001c54(sp160, arg0 + 0x4C);
    }
    if (arg1 != 0) {
        func_02001c54(arg0 + 0x3C, sp160);
        func_02001c54(arg0 + 0x24, sp16C);
        func_02001c54(arg0 + 0x30, sp178);
    } else if (arg2 != 0) {
        func_02001ff8(sp124, sp160);
        func_020a2998(sp130, sp124, arg0 + 0x3C);
        func_02001970(sp18, 0x199);
        func_ov074_02224a24(sp13C, sp130, sp18);
        func_020a2b44(arg0 + 0x3C, sp13C);
        func_02001ff8(sp100, sp16C);
        func_020a2998(sp10C, sp100, arg0 + 0x24);
        func_02001970(sp14, 0x7A);
        func_ov074_02224a24(sp118, sp10C, sp14);
        func_020a2b44(arg0 + 0x24, sp118);
        func_02001ff8(spDC, sp178);
        func_020a2998(spE8, spDC, arg0 + 0x30);
        func_02001970(sp10, 0x7A);
        func_ov074_02224a24(spF4, spE8, sp10);
        func_020a2b44(arg0 + 0x30, spF4);
    } else {
        func_02001ff8(spB8, sp160);
        func_020a2998(spC4, spB8, arg0 + 0x3C);
        func_02001970(spC, 0x7A);
        func_ov074_02224a24(spD0, spC4, spC);
        func_020a2b44(arg0 + 0x3C, spD0);
        func_02001ff8(sp94, sp16C);
        func_020a2998(spA0, sp94, arg0 + 0x24);
        func_02001970(sp8, 0x7A);
        func_ov074_02224a24(spAC, spA0, sp8);
        func_020a2b44(arg0 + 0x24, spAC);
        func_02001ff8(sp70, sp178);
        func_020a2998(sp7C, sp70, arg0 + 0x30);
        func_02001970(sp4, 0x7A);
        func_ov074_02224a24(sp88, sp7C, sp4);
        func_020a2b44(arg0 + 0x30, sp88);
    }
    if (arg1 != 0) {
        var_r4 = 0x1E;
    } else {
        var_r4 = 0;
    }
    func_02001ff8(sp40, arg0 + 0x24);
    func_02001ff8(sp58, arg0 + 0x30);
    temp_r6 = func_020a1988(0);
    func_01ff91c0(sp64, sp58, arg0 + 0x3C);
    func_01ff91c0(sp4C, sp40, arg0 + 0x3C);
    func_020a1b58(temp_r6, sp64, sp4C, var_r4, 0);
}
