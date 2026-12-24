/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020b785c();                    /* extern */
s32 func_020b787c();                          /* extern */
M2C_UNK func_ov013_02222910();                /* extern */
M2C_UNK func_ov013_0222335c();             /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov013_022232b0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_02016cbc(arg0 + 0x1C);
    func_02016cbc(arg0 + 0x24, arg2);
    func_020b785c(arg0 + 0x2C, arg3);
    if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = 0xA;
        if ((func_020aa570(arg0 + 0x34) == 0) && (func_020b787c(arg0 + 0x2C) != 0)) {
            func_020a6b2c(sp4, arg0 + 0x2C);
            func_020a7e60(sp18, &data_021ec7a8, sp4, 4, 1);
            func_020aa8d0(arg0 + 0x34, sp18);
            func_020aa800(sp18);
            func_020a6bcc(sp4);
            func_020aa758(spC, arg0 + 0x34);
            func_ov013_0222335c(spC);
            func_020aa800(spC);
        }
        func_020a8444(&data_021ec7a8);
        M2C_FIELD(arg0, u8 *, 0x44) = 1U;
        func_ov013_02222910(arg0);
    }
}
