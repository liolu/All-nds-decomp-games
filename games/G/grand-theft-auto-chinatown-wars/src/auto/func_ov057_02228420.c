/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov057_022255b0();
void func_ov057_022285fc();
void func_02002008();
void func_020a3818();
void func_020a1694();
void func_020bcfa0();
s32 func_ov057_022269c4();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020a6f74();
void func_020b7848();
void func_ov057_022255ec();
s32 func_020a74d8();
void func_ov057_02226994();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov057_02229f4c;
extern s32 data_ov057_02229fa0;
extern M2C_UNK data_ov057_0222a0bc;

void func_ov057_02228420(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK sp10;
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC;
    s32 sp8;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r4                        = 0;
    sp8                           = arg2;
    spC                           = arg3;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    do {
        func_ov057_022285fc(func_ov057_022255b0(arg0 + 0x1C, var_r4));
        var_r4 += 1;
    } while (var_r4 < 6);
    func_02002008(sp44, 0x4B);
    func_020a3818(sp54, &data_ov057_02229f4c);
    func_020a1694(arg0 + 0x144, sp54, sp44);
    func_020bcfa0(sp3C, &data_021ebfe9, arg5, 0, 1, 0);
    func_020b785c(func_ov057_022269c4(arg0 + 0x154, 0), sp3C);
    func_02016c74(sp3C);
    func_020bcfa0(sp34, &data_021ebfe9, sp8, 0, 1, 0);
    func_020b785c(func_ov057_022269c4(arg0 + 0x154, 1), sp34);
    func_02016c74(sp34);
    func_020bcfa0(sp2C, &data_021ebfe9, spC, 0, 1, 0);
    func_020b785c(func_ov057_022269c4(arg0 + 0x154, 2), sp2C);
    func_02016c74(sp2C);
    func_020bcfa0(sp24, &data_021ebfe9, arg4, 0, 1, 0);
    func_020b785c(func_ov057_022269c4(arg0 + 0x154, 3), sp24);
    func_02016c74(sp24);
    func_020bcfa0(sp1C, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(func_ov057_022269c4(arg0 + 0x154, 4), sp1C);
    func_02016c74(sp1C);
    sp10     = arg0;
    var_r7   = &data_ov057_0222a0bc;
    var_r6   = &data_ov057_02229fa0;
    var_r4_2 = 0;
    sp10     = arg0 + 0x1C;
    do {
        func_020a3818(sp48, var_r7);
        func_020a6d30(func_ov057_022269c4(arg0 + 0x154, var_r4_2), sp48, 1, 0);
        func_020b40d4(func_ov057_022269c4(arg0 + 0x154, var_r4_2), *var_r6);
        func_020a6f74(func_ov057_022269c4(arg0 + 0x154, var_r4_2), 1);
        if (var_r4_2 < 4) {
            func_020b7848(sp14, func_ov057_022269c4(arg0 + 0x154, var_r4_2));
            func_ov057_022255ec(func_ov057_022255b0(sp10, var_r4_2), sp14);
            func_02016c74(sp14);
            if (func_020a74d8(func_ov057_022255b0(sp10, var_r4_2) + 0x20) != 0) {
                M2C_FIELD(arg0, s32 *, 0x13C) = (s32) (M2C_FIELD(arg0, s32 *, 0x13C) + 1);
            }
        }
        var_r4_2 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4_2 < 5);
    func_ov057_02226994(arg0);
}
