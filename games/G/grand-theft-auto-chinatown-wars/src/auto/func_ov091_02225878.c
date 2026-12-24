/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_ov091_022258ec();             /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov091_02225878(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    if ((func_020aa570(arg0 + 0x4A4) == 0) && (func_020a74d8(arg0 + 0x4D8) != 0)) {
        func_020a6b2c(sp4, arg0 + 0x4D8);
        func_020a7e60(sp18, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x4A4, sp18);
        func_020aa800(sp18);
        func_020a6bcc(sp4);
        func_020aa758(spC, arg0 + 0x4A4);
        func_ov091_022258ec(spC);
        func_020aa800(spC);
    }
}
