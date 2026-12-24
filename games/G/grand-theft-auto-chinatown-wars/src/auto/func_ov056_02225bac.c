/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
s32 func_020b787c();                             /* extern */
M2C_UNK func_ov056_02225c20();             /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov056_02225bac(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    if ((func_020a74d8(arg0 + 0x267C) != 0) && (func_020b787c(arg0 + 0x267C) != 0)) {
        func_020a6b2c(sp4, arg0 + 0x267C);
        func_020a7e60(sp18, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x265C, sp18);
        func_020aa800(sp18);
        func_020a6bcc(sp4);
        func_020aa758(spC, arg0 + 0x265C);
        func_ov056_02225c20(spC);
        func_020aa800(spC);
    }
}
