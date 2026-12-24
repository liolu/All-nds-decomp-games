/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a29c4();                    /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_ov000_021fd740();  /* extern */
s32 func_ov000_021ff99c();            /* extern */
s32 func_ov000_021ffa0c();            /* extern */

s32 func_ov000_021ff8cc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a29c4(arg1, arg2);
    func_02001970(sp38, 0x3000);
    func_ov000_021fd740(sp3C, sp38);
    func_02001970(sp34, 0x1666);
    func_020a4e64(sp40, sp3C, sp34);
    if (func_ov000_021ff99c(arg1, sp40) != 0) {
        func_02001970(sp2C, 0x3000);
        func_02001970(sp30, 0x1666);
        func_020a4e64(sp24, sp2C, sp30);
        if (func_ov000_021ffa0c(arg1, sp24) != 0) {
            func_02001970(sp1C, 0x3000);
            func_ov000_021fd740(sp18, sp1C);
            func_02001970(sp20, 0x1666);
            func_020a4e64(sp10, sp18, sp20);
            if (func_ov000_021ff99c(arg1 + 4, sp10) != 0) {
                func_02001970(sp8, 0x3000);
                func_02001970(spC, 0x1666);
                func_020a4e64(sp0, sp8, spC);
                if (func_ov000_021ffa0c(arg1 + 4, sp0) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
