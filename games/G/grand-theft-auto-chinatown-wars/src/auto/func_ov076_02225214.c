/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020b7cc0();
void func_020ac40c();
void func_020acb28();
void func_020abc14();
void func_ov076_022252bc();
void func_ov076_02221438();
extern M2C_UNK data_021ebfe9;

void func_ov076_02225214(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020bcfa0(sp24, &data_021ebfe9, arg2, 0, 1, 0);
    func_020b785c(arg0 + 0x54, sp24);
    func_02016c74(sp24);
    func_020b7848(sp1C, arg0 + 0x54);
    func_020bcec4(sp14, &data_021ebfe9, 1, sp1C, 0, 0, 0);
    func_020abc28(arg0 + 0x5C, sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    func_020b7cc0(arg0 + 0x54, 0x64);
    func_020ac40c(arg0 + 0x5C, 0);
    func_020acb28(arg0 + 0x5C, 1);
    func_020abc14(spC, arg0 + 0x5C);
    func_ov076_022252bc(arg0 + 0x64, arg1, spC);
    func_02016c68(spC);
    func_ov076_02221438(arg0 + 0x64, 1);
}
