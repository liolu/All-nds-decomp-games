/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov039_02224df8(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    if (func_020a74d8(arg0 + 0x58) != 0) {
        if (func_020aa570(arg0 + 0x4C) == 0) {
            func_020a6b2c(spC, arg0 + 0x58);
            func_020a7e60(sp2C, &data_021ec7a8, spC, 4, 1);
            func_020aa8d0(arg0 + 0x4C, sp2C);
            func_020aa800(sp2C);
            func_020a6bcc(spC);
            func_020aa758(sp20, arg0 + 0x4C);
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, sp20, 5, 2, sp8, 0);
            func_020aa800(sp20);
            return;
        }
        func_020aa758(sp14, arg0 + 0x4C);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp14, 5, 2, sp8, 0);
        func_020aa800(sp14);
    }
}
