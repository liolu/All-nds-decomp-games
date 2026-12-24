/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a29c4();                    /* extern */
M2C_UNK func_020a2b30();   /* extern */
s32 func_020a2b9c();                  /* extern */
s32 func_020a2bb4();                  /* extern */

s32 func_ov000_0220a1cc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020a29c4(arg1, arg2);
    func_02001970(sp24, 0x1666);
    func_020a2b30(sp28, -0x3C, sp24);
    if (func_020a2b9c(arg1, sp28) != 0) {
        func_02001970(sp20, 0x1666);
        func_020a2b30(sp18, 0x3C, sp20);
        if (func_020a2bb4(arg1, sp18) != 0) {
            func_02001970(sp14, 0x1666);
            func_020a2b30(spC, -0x3C, sp14);
            if (func_020a2b9c(arg1 + 4, spC) != 0) {
                func_02001970(sp8, 0x1666);
                func_020a2b30(sp0, 0x3C, sp8);
                if (func_020a2bb4(arg1 + 4, sp0) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
