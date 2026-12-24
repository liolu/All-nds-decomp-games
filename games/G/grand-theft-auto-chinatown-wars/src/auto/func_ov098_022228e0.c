/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_020a29ec();        /* extern */
M2C_UNK func_ov098_02220c64(); /* extern */

void func_ov098_022228e0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];

    func_02001968(sp0, arg1 + 8);
    func_ov098_02220c64(sp4, sp0, arg2);
    func_020a29ec(spC, sp4);
    func_02001968(sp10, arg1 + 4);
    func_ov098_02220c64(sp14, sp10, arg2);
    func_020a29ec(sp1C, sp14);
    func_02001968(sp20, arg1);
    func_ov098_02220c64(sp24, sp20, arg2);
    func_020a29ec(sp2C, sp24);
    func_02001c34(arg0, sp2C, sp1C, spC);
}
