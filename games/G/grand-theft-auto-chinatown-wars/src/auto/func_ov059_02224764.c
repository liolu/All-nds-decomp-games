/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_ov059_0222340c();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7dd0();
s32 func_ov059_022229cc();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020abffc();
void func_020aced0();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov059_02229014;

void func_ov059_02224764(s32 arg0) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x2E8) == 0) {
        func_020bcfa0(sp2C, &data_021ebfe9, func_ov059_0222340c(arg0 + 0x2D0, 0), 0, 1, 0);
        func_020b785c(arg0 + 0x2E8, sp2C);
        func_02016c74(sp2C);
        func_020a3818(sp34, &data_ov059_02229014);
        func_020a6d30(arg0 + 0x2E8, sp34, 0, 0);
        func_020b40d4(arg0 + 0x2E8, -0x46);
        func_020b7dd0(arg0 + 0x2E8, 1);
    }
    if (func_020a74d8(func_ov059_022229cc(arg0 + 0x2F0, 0)) == 0) {
        func_020b7848(sp24, arg0 + 0x2E8);
        func_020bcec4(sp1C, &data_021ebfe9, 0xA, sp24, 0, 0, 0);
        func_020abc28(func_ov059_022229cc(arg0 + 0x2F0, 0), sp1C);
        func_02016c68(sp1C);
        func_02016c74(sp24);
        func_020abffc(func_ov059_022229cc(arg0 + 0x2F0, 0), 5, -1, 0);
        func_020aced0(func_ov059_022229cc(arg0 + 0x2F0, 0));
    }
    if (func_020a74d8(func_ov059_022229cc(arg0 + 0x2F0, 1)) == 0) {
        func_020b7848(sp14, arg0 + 0x2E8);
        func_020bcec4(spC, &data_021ebfe9, 0xA, sp14, 1, 0, 0);
        func_020abc28(func_ov059_022229cc(arg0 + 0x2F0, 1), spC);
        func_02016c68(spC);
        func_02016c74(sp14);
        func_020abffc(func_ov059_022229cc(arg0 + 0x2F0, 1), 5, -1, 0);
        func_020aced0(func_ov059_022229cc(arg0 + 0x2F0, 1));
    }
}
