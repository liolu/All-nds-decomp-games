/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020010c4();   /* extern */
M2C_UNK func_020086f4();     /* extern */

void func_0206a350(s32 arg0, void *arg1, void *arg2) {
    M2C_UNK sp14;
    s32 sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 sp4;
    s32 sp0;

    sp0  = M2C_FIELD(arg2, s32 *, 4);
    sp4  = M2C_FIELD(arg1, s32 *, 4);
    spC  = M2C_FIELD(arg2, s32 *, 0);
    sp10 = M2C_FIELD(arg1, s32 *, 0);
    func_020086f4(&sp14, &sp10, &spC);
    func_020086f4(&sp8, &sp4, &sp0);
    func_020010c4(arg0, &sp14, &sp8);
}
