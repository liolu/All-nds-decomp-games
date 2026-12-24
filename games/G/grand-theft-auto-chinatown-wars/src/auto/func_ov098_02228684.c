/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
extern M2C_UNK data_021ebfe9;

void func_ov098_02228684(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020bcfa0(sp1C, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp1C);
    func_02016c74(sp1C);
    func_020a6d30(arg0 + 0x1C, arg2, 0, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020b7848(sp14, arg0 + 0x1C);
    func_020bcec4(spC, &data_021ebfe9, 1, sp14, -1, 0, 0);
    func_020abc28(arg0 + 0x24, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, u8 *, 0x64)  = (u8) arg4;
}
