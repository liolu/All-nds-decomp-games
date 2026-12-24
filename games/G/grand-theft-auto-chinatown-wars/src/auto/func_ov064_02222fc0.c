/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b01d8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020a7564();
void func_020b7dd0();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov064_02225d18;
extern M2C_UNK data_ov064_02225d30;

void func_ov064_02222fc0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020b01d8(arg0 + 0x30, arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    func_020bcfa0(sp1C, &data_021ebfe9, arg0 + 0x30, 0, 1, 0);
    func_020b785c(arg0 + 0x28, sp1C);
    func_02016c74(sp1C);
    func_020a3818(sp30, (s32) ((M2C_UNK *) ((s8 *) &data_ov064_02225d30 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_020a6d30(arg0 + 0x28, sp30, 0, 0);
    func_020a3818(sp24, (s32) ((M2C_UNK *) ((s8 *) &data_ov064_02225d18 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_020a7564(arg0 + 0x28, sp24);
    func_020b7dd0(arg0 + 0x28, 1);
    func_020b7848(sp14, arg0 + 0x28);
    func_020bcec4(spC, &data_021ebfe9, 0xA, sp14, 0, 0, 0);
    func_020abc28(arg0 + 0x20, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
}
