/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020b8bfc();                 /* extern */
s32 func_ov057_0222555c();                    /* extern */
s32 func_ov057_022255b0();               /* extern */
M2C_UNK func_ov057_022255b8();                /* extern */
M2C_UNK func_ov057_022255ec();        /* extern */
M2C_UNK func_ov057_02225730();                /* extern */

void func_ov057_022254ac(void *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x14C) != 0) && (func_020a6f30(arg0 + 0x14C) != 0) && (func_ov057_0222555c(arg0) == 0)) {
        func_020a6b2c(spC, arg0 + 0x14C);
        func_02001970(sp8, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x144, spC, sp8);
        func_020a6bcc(spC);
        if ((temp_r5 != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x13C) < 6)) {
            func_020b8bfc(arg0 + 0x14C, 0xC8);
            func_ov057_022255b8(arg0);
            func_020b7848(sp0, arg0 + 0x14C);
            func_ov057_022255ec(func_ov057_022255b0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x140)), sp0);
            func_02016c74(sp0);
            M2C_FIELD(arg0, s32 *, 0x13C) = (s32) (M2C_FIELD(arg0, s32 *, 0x13C) + 1);
        }
    }
    func_ov057_02225730(arg0);
}
