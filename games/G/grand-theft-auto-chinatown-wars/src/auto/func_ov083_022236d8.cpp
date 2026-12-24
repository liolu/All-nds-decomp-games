/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a3818(...);
s32 func_ov083_022239c0(...);
void func_ov083_02223828(...);
s32 func_020aa570(...);
void func_ov083_022239c8(...);
s32 func_020a74d8(...);
void func_02016c68(...);
void func_020a1650(...);
void func_020ad47c(...);
s32 func_020a17c8(...);
void func_020bcfa0(...);
s32 func_ov083_022239d4(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
extern M2C_UNK data_021ebfe9;
extern s32 data_ov083_0222c9b4;
extern M2C_UNK data_ov083_0222cbc8;
extern s32 data_ov083_0222cdfc;
extern M2C_UNK data_ov083_0222d300;

void func_ov083_022236d8(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10;
    s32 spC;
    M2C_UNK *sp8;
    M2C_UNK *var_r7_2;
    s32 *var_r6;
    s32 *var_r7;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r4  = (s32) (0);
    var_r7  = (s32 *) (&data_ov083_0222cdfc);
    spC     = (s32) (0);
    sp8     = (M2C_UNK *) (&data_ov083_0222d300);
    temp_r6 = (s32) (arg0 + 0x1C);
    do {
        if (spC == 0) {
            func_020a3818((s32) sp4C, (s32) sp8);
            func_ov083_02223828(func_ov083_022239c0(temp_r6, var_r4), (s32) sp4C, *var_r7, 0);
            spC = (s32) (1);
        } else {
            func_020a3818((s32) sp40, (s32) sp8);
            func_ov083_02223828(func_ov083_022239c0(temp_r6, var_r4), (s32) sp40, *var_r7, 1);
            spC = (s32) (0);
        }
        if (func_020aa570(arg0 + 0x2A8) != 0) {
            func_ov083_022239c8((s32) sp2C, func_ov083_022239c0(temp_r6, var_r4));
            sp10 = (s32) (func_020a74d8((s32) sp2C));
            func_02016c68((s32) sp2C);
            if (sp10 != 0) {
                func_ov083_022239c8((s32) sp24, func_ov083_022239c0(temp_r6, var_r4));
                func_020a1650((s32) sp1C, arg0 + 0x2A8);
                func_020ad47c((s32) sp24, (s32) sp1C);
                func_020a17c8((s32) sp1C);
                func_02016c68((s32) sp24);
            }
        }
        var_r4 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp8    = (M2C_UNK *) ((s8 *) sp8 + 0xC);
    } while (var_r4 < 0xC);
    var_r7_2 = (M2C_UNK *) (&data_ov083_0222cbc8);
    var_r6   = (s32 *) (&data_ov083_0222c9b4);
    var_r4_2 = (s32) (0);
    do {
        func_020bcfa0((s32) sp14, (s32) &data_021ebfe9, arg0 + 0x29C, 0, 1, 0);
        func_020b785c(func_ov083_022239d4(arg0 + 0x28C, var_r4_2), (s32) sp14);
        func_02016c74((s32) sp14);
        func_020a3818((s32) sp34, (s32) var_r7_2);
        func_020a6d30(func_ov083_022239d4(arg0 + 0x28C, var_r4_2), (s32) sp34, 0, 0);
        func_020b40d4(func_ov083_022239d4(arg0 + 0x28C, var_r4_2), *var_r6);
        var_r4_2 += 1;
        var_r7_2 = (M2C_UNK *) ((s8 *) var_r7_2 + 0xC);
        var_r6   = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4_2 < 2);
}
}
