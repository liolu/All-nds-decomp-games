/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a1984(...);
void func_02002008(...);
s32 func_020a4e30(...);
void func_02001ff8(...);
void func_020a3818(...);
void func_ov084_02221518(...);
s32 func_02001960(...);
s32 func_ov084_02221a40(...);
extern M2C_UNK data_ov084_022257ac;

s32 func_ov084_022219a0(s32 arg0, s32 arg1) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    M2C_UNK *var_r5;

    func_020a1984(sp14);
    func_02002008(sp10, -1);
    var_r5 = (M2C_UNK *) (&data_ov084_022257ac);
    sp0    = (s32) (-1);
    var_r4 = (s32) (0);
    sp4    = (s32) (-1);
    do {
        if (func_020a4e30(sp10, sp4) != 0) {
            func_02001ff8(sp30, arg1);
            func_020a3818(sp3C, var_r5);
            func_ov084_02221518(spC, sp3C, sp30);
            func_02001960(sp10, spC);
            sp0 = (s32) (var_r4);
        } else {
            func_02001ff8(sp18, arg1);
            func_020a3818(sp24, var_r5);
            func_ov084_02221518(sp8, sp24, sp18);
            func_02001960(sp14, sp8);
            if (func_ov084_02221a40(sp14, sp10) != 0) {
                func_02001960(sp10, sp14);
                sp0 = (s32) (var_r4);
            }
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r5 + 0xC));
    } while (var_r4 < 0x8);
    return (s32) (sp0);
}
}
