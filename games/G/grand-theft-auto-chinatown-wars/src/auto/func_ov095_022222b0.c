/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
s32 func_020a1590();                  /* extern */
s32 func_020a15a0();                  /* extern */
M2C_UNK func_020a29e0();        /* extern */
M2C_UNK func_020a2b24();        /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6d30();    /* extern */

void func_ov095_022222b0(s32 arg0, s32 arg1) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02001c44(sp24);
    func_020a6cf8(sp18, arg0 + 0x84);
    func_02001c54(sp24, sp18);
    if (func_020a15a0(sp24, arg1) != 0) {
        func_02001970(sp14, 0x199);
        func_020a2b24(sp24, sp14);
    }
    if (func_020a15a0(&sp24[1], arg1 + 4) != 0) {
        func_02001970(sp10, 0x199);
        func_020a2b24(&sp24[1], sp10);
    }
    if (func_020a15a0(&sp24[2], arg1 + 8) != 0) {
        func_02001970(spC, 0x199);
        func_020a2b24(&sp24[2], spC);
    }
    if (func_020a1590(sp24, arg1) != 0) {
        func_02001970(sp8, 0x199);
        func_020a29e0(sp24, sp8);
    }
    if (func_020a1590(&sp24[1], arg1 + 4) != 0) {
        func_02001970(sp4, 0x199);
        func_020a29e0(&sp24[1], sp4);
    }
    if (func_020a1590(&sp24[2], arg1 + 8) != 0) {
        func_02001970(sp0, 0x199);
        func_020a29e0(&sp24[2], sp0);
    }
    func_020a6d30(arg0 + 0x84, sp24, 0, 0);
}
