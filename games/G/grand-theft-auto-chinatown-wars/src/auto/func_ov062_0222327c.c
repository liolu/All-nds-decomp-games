/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov062_0222314c();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a6f74();
void func_020a78c0();
void func_020a785c();
void func_020a794c();
void func_020bceb8();
s32 func_ov062_0222249c();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020abf64();
s32 func_020b7774();
void func_020acb28();
void func_ov062_022233bc();
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov062_022286c4;
extern M2C_UNK data_ov062_02228718;
extern s32 data_ov062_02228730;
extern M2C_UNK data_ov062_02228840;

void func_ov062_0222327c(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 temp_r4;
    s32 var_r5;

    sp8 = arg0;
    func_020bcfa0(sp1C, &data_021ebfe9, func_ov062_0222314c(arg0 + 0x4C, 3), 0, 1, 0);
    func_020b785c(sp8 + 0xDC, sp1C);
    func_02016c74(sp1C);
    func_020a3818(sp3C, &data_ov062_022286c4);
    func_020a6d30(sp8 + 0xDC, sp3C, 0, 0);
    func_020b40d4(sp8 + 0xDC, 0x78);
    func_020a6f74(sp8 + 0xDC, 1);
    func_020a3818(sp30, &data_ov062_02228718);
    func_020a78c0(sp14, &data_021ebfe7, sp30, 1);
    func_020a785c(sp8 + 0xE4, sp14);
    func_020a794c(sp14);
    var_r7  = &data_ov062_02228840;
    var_r6  = &data_ov062_02228730;
    var_r5  = 0;
    temp_r4 = sp8 + 0xEC;
    do {
        func_020bceb8(spC, &data_021ebfe9, 1, 0);
        func_020abc28(func_ov062_0222249c(temp_r4, var_r5), spC);
        func_02016c68(spC);
        func_020a3818(sp24, var_r7);
        func_020abd84(func_ov062_0222249c(temp_r4, var_r5), sp24, 1);
        func_020abdb8(func_ov062_0222249c(temp_r4, var_r5), *var_r6);
        func_020abf64(func_ov062_0222249c(temp_r4, var_r5), 1);
        func_020a6f74(func_ov062_0222249c(temp_r4, var_r5), 1);
        if (func_020b7774(0, 2) == 0) {
            func_020acb28(func_ov062_0222249c(temp_r4, var_r5), 1);
        } else {
            func_020acb28(func_ov062_0222249c(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r5 < 3);
    func_ov062_022233bc(sp8);
}
