/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov098_0222866c();
s32 func_020a74d8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b7cc0();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
s32 func_ov098_02228674();
s32 func_020b7774();
s32 func_ov098_0222867c();
void func_020b8b38();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov098_0222d530;
extern s32 data_ov098_0222d580;
extern M2C_UNK data_ov098_0222d848;
extern M2C_UNK data_ov098_0222d9b0;

void func_ov098_02228514(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    M2C_UNK *spC;
    M2C_UNK *sp8;
    s32 *var_r7;
    s32 *var_r7_2;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r7  = &data_ov098_0222d530;
    var_r4  = 0;
    sp8     = &data_ov098_0222d848;
    temp_r6 = arg0 + 0xF4;
    do {
        if (func_020a74d8(func_ov098_0222866c(temp_r6, var_r4)) == 0) {
            func_020bcfa0((s32) sp18, (s32) &data_021ebfe9, arg0 + 0x154, 0, /* extra? */ 1, /* extra? */ 0);
            func_020b785c(func_ov098_0222866c(temp_r6, var_r4), (s32) sp18);
            func_02016c74((s32) sp18);
        } else {
            func_020b7cc0(func_ov098_0222866c(temp_r6, var_r4), 0xFF);
        }
        func_020a3818((s32) sp2C, (s32) sp8);
        func_020a6d30(func_ov098_0222866c(temp_r6, var_r4), (s32) sp2C, 0, 0);
        func_020b40d4(func_ov098_0222866c(temp_r6, var_r4), *var_r7);
        var_r4 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp8    = (M2C_UNK *) ((s8 *) sp8 + 0xC);
    } while (var_r4 < 5);
    var_r7_2 = &data_ov098_0222d580;
    var_r4_2 = 0;
    spC      = &data_ov098_0222d9b0;
    do {
        if (func_020a74d8(func_ov098_02228674(arg0 + 0x11C, var_r4_2)) == 0) {
            func_020bcfa0((s32) sp10, (s32) &data_021ebfe9, func_ov098_0222867c(arg0 + 0x15C, func_020b7774(0, 2)), 0,
                          /* extra? */ 1, /* extra? */ 0);
            func_020b785c(func_ov098_02228674(arg0 + 0x11C, var_r4_2), (s32) sp10);
            func_02016c74((s32) sp10);
            func_020b8b38(func_ov098_02228674(arg0 + 0x11C, var_r4_2), 1);
        } else {
            func_020b7cc0(func_ov098_02228674(arg0 + 0x11C, var_r4_2), 0xFF);
        }
        func_020a3818((s32) sp20, (s32) spC);
        func_020a6d30(func_ov098_02228674(arg0 + 0x11C, var_r4_2), (s32) sp20, 0, 0);
        func_020b40d4(func_ov098_02228674(arg0 + 0x11C, var_r4_2), *var_r7_2);
        var_r4_2 += 1;
        var_r7_2 = (s32 *) ((s8 *) var_r7_2 + 4);
        spC      = (M2C_UNK *) ((s8 *) spC + 0xC);
    } while (var_r4_2 < 6);
}
