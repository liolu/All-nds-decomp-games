/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020bcfa0(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_02016c74(...);
void func_020b7b9c(...);
void func_020a723c(...);
void func_020acb28(...);
void func_020ac40c(...);
void func_020abc14(...);
void func_ov076_02224140(...);
void func_ov076_02225414(...);
void func_020b01b8(...);
void func_02016c68(...);
void func_ov076_02221438(...);
extern M2C_UNK data_021ebfe9;

void func_ov076_0222535c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020bcfa0(sp2C, &data_021ebfe9, arg4, 0, 1, 0);
    func_020b7848(sp1C, sp2C);
    func_020bcec4(sp24, &data_021ebfe9, arg2, sp1C, 0, 0, arg3);
    func_02016c74(sp1C);
    func_020b7b9c(sp2C, 1);
    func_020a723c(sp2C, 1);
    func_020a723c(sp24, 1);
    func_020acb28(sp24, 1);
    func_020ac40c(sp24, 0);
    func_020abc14(sp14, sp24);
    func_ov076_02224140(spC, arg4);
    func_ov076_02225414(arg0, arg1, sp14, spC, (s32) arg5, (s32) arg6);
    func_020b01b8(spC);
    func_02016c68(sp14);
    func_ov076_02221438(arg0 + 0x1C, 1);
    func_02016c68(sp24);
    func_02016c74(sp2C);
}
}
