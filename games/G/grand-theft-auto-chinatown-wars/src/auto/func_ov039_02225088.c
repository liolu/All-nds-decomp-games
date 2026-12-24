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
s32 func_020b7bd4();                             /* extern */
M2C_UNK func_ov039_02225108();             /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov039_02225088(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    if ((func_020a74d8(arg0 + 0x1518) != 0) && (func_020b7bd4(arg0 + 0x1518) == 0) && (func_020aa570(arg0 + 0x14F4) == 0)) {
        func_020a6b2c(sp4, arg0 + 0x1518);
        func_020a7e60(sp18, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x14F4, sp18);
        func_020aa800(sp18);
        func_020a6bcc(sp4);
        func_020aa758(spC, arg0 + 0x14F4);
        func_ov039_02225108(spC);
        func_020aa800(spC);
    }
}
