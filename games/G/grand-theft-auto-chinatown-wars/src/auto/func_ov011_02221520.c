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
M2C_UNK func_020a7600();    /* extern */
s32 func_020aa5f0(); /* extern */

void func_ov011_02221520(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 var_r4;

    sp0 = arg3;
    func_020a14b8(sp18);
    func_02001968(sp14, arg2);
    func_020a6cf8(sp20, arg1);
    func_020a1694(sp18, sp20, sp14);
    func_020a6b2c(spC, arg0 + 0x1C);
    func_02001970(sp8, 0x1000);
    if (func_020aa5f0(sp18, spC, sp8) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020a6bcc(spC);
    if (var_r4 != 0) {
        func_02016c80(sp0);
    } else {
        func_02001968(sp4, arg2);
        func_020a7600(arg0 + 0x1C, arg1, sp4, sp0);
    }
    func_020a17c8(sp18);
}
