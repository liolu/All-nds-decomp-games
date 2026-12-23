/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020010c4(); /* extern */
M2C_UNK func_020086f4();     /* extern */

void func_0205b47c(M2C_UNK *arg0, void *arg1, void *arg2) {
    s32 sp24;
    s32 sp20;
    M2C_UNK sp1C;
    s32 sp18;
    s32 sp14;
    M2C_UNK sp10;
    s32 spC;
    s32 sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    sp24 = M2C_FIELD(arg2, s32 *, 8);
    sp20 = M2C_FIELD(arg1, s32 *, 8);
    sp18 = M2C_FIELD(arg2, s32 *, 4);
    sp14 = M2C_FIELD(arg1, s32 *, 4);
    spC  = M2C_FIELD(arg2, s32 *, 0);
    sp8  = M2C_FIELD(arg1, s32 *, 0);
    func_020086f4(&sp4, &sp8, &spC);
    func_020086f4(&sp10, &sp14, &sp18);
    func_020010c4(&sp0, &sp4, &sp10);
    func_020086f4(&sp1C, &sp20, &sp24);
    func_020010c4(arg0, &sp0, &sp1C);
}
