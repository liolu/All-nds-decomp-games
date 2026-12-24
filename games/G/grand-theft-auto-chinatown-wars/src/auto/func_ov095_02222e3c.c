/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a6ff0();                         /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a7508();                             /* extern */
M2C_UNK func_020b40d4();                    /* extern */
s32 func_020b40f4();                             /* extern */

void func_ov095_02222e3c(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if ((func_020a74d8(arg0 + 0x8C) != 0) && (func_020a74d8(arg0 + 0x84) != 0) && (func_020a74d8(arg0 + 0xC0) != 0)) {
        if (func_020a7508(arg0 + 0x8C) != 0) {
            func_020a6ff0(arg0 + 0x8C);
        }
        if (func_020a7508(arg0 + 0x84) != 0) {
            func_020a6ff0(arg0 + 0x84);
        }
        if ((func_020a74d8(arg0 + 0x94) != 0) && (func_020a7508(arg0 + 0x94) != 0)) {
            func_020a6ff0(arg0 + 0x94);
        }
        func_020b40d4(arg0 + 0x8C, func_020b40f4(arg0 + 0xC0));
        func_020a6b2c(sp20, arg0 + 0xC0);
        func_02002008(sp1C, 0);
        func_02001970(sp18, 0xFFFF9000);
        func_02001970(sp14, 0x1000);
        func_02001c34(sp34, sp1C, sp18, sp14);
        func_020a6fc0(arg0 + 0x8C, sp20, sp34, 2);
        func_020a6bcc(sp20);
        func_020a6b2c(spC, arg0 + 0x8C);
        func_02002008(sp4, -3);
        func_02002008(sp8, 0);
        func_02001970(sp0, 0x4800);
        func_02001c34(sp28, sp8, sp4, sp0);
        func_020a6fc0(arg0 + 0x84, spC, sp28, 2);
        func_020a6bcc(spC);
    }
}
