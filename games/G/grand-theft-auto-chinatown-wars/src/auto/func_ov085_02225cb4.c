/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a2e2c();
void func_02016c80();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7d44();
void func_020b7848();
s32 func_020abe58();
void func_020a7298();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_02229074;

void func_ov085_02225cb4(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    func_02016c80(arg0 + 0x5C);
    func_020bcfa0(sp24, &data_021ebfe9, arg0 + 0x44, 0, 1, 0);
    func_020b785c(arg0 + 0x3C, sp24);
    func_02016c74(sp24);
    func_020a3818(sp2C, &data_ov085_02229074);
    func_020a6d30(arg0 + 0x3C, sp2C, 0, 0);
    func_020b40d4(arg0 + 0x3C, 0xF);
    func_020b7d44(arg0 + 0x3C, 0);
    func_020b7848(sp1C, arg0 + 0x3C);
    func_020abe58(&data_021ec67c, sp1C, 0, 0);
    func_02016c74(sp1C);
    func_020a7298(&data_021ec67c, 1);
    func_020b7848(sp14, arg0 + 0x3C);
    func_020bcec4(spC, &data_021ebfe9, 6, sp14, 1, 0, 1);
    func_020abc28(arg0 + 0x4C, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
}
