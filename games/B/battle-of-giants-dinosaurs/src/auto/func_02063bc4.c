/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020010c4(); /* extern */
M2C_UNK func_020086f4();     /* extern */

void func_02063bc4(M2C_UNK *arg0, void *arg1, void *arg2) {
    M2C_UNK sp34;
    M2C_UNK sp30;
    M2C_UNK sp2C;
    s32 sp28;
    s32 sp24;
    M2C_UNK sp20;
    s32 sp1C;
    s32 sp18;
    M2C_UNK sp14;
    s32 sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 sp4;
    s32 sp0;

    sp0  = M2C_FIELD(arg2, s32 *, 0xC);
    sp4  = M2C_FIELD(arg1, s32 *, 0xC);
    spC  = M2C_FIELD(arg2, s32 *, 8);
    sp10 = M2C_FIELD(arg1, s32 *, 8);
    sp18 = M2C_FIELD(arg2, s32 *, 4);
    sp1C = M2C_FIELD(arg1, s32 *, 4);
    sp24 = M2C_FIELD(arg2, s32 *, 0);
    sp28 = M2C_FIELD(arg1, s32 *, 0);
    func_020086f4(&sp2C, &sp28, &sp24);
    func_020086f4(&sp20, &sp1C, &sp18);
    func_020010c4(&sp30, &sp2C, &sp20);
    func_020086f4(&sp14, &sp10, &spC);
    func_020010c4(&sp34, &sp30, &sp14);
    func_020086f4(&sp8, &sp4, &sp0);
    func_020010c4(arg0, &sp34, &sp8);
}
