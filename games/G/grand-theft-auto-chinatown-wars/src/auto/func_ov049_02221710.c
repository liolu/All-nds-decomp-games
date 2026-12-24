/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov049_02221710(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];

    if ((func_020aa570(arg0 + 0x38) == 0) && (func_020a74d8(arg0 + 0x44) != 0)) {
        func_020a6b2c(sp4, arg0 + 0x44);
        func_020a7e60(spC, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x38, spC);
        func_020aa800(spC);
        func_020a6bcc(sp4);
    }
}
