/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7600();    /* extern */
s32 func_020aa5f0(); /* extern */

void func_ov055_02223d14(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];
    s32 var_r4;

    func_020a14b8(sp14);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_02001968(sp10, arg1);
        func_020a6cf8(sp1C, arg0 + 0x3C);
        func_020a1694(sp14, sp1C, sp10);
        func_020a6b2c(sp8, arg0 + 0x34);
        func_02001970(sp4, 0x1000);
        if (func_020aa5f0(sp14, sp8, sp4) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020a6bcc(sp8);
        if (var_r4 != 0) {
            func_02016c80(arg2);
        } else {
            func_02001968(sp0, arg1);
            func_020a7600(arg0 + 0x34, arg0 + 0x3C, sp0, arg2);
        }
    }
    func_020a17c8(sp14);
}
