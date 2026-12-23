/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200109c();                /* extern */
M2C_UNK func_020010c4();         /* extern */

void func_0207c768(s32 *arg0, void *arg1, void *arg2) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    sp0 = M2C_FIELD(arg2, s32 *, 8);
    sp4 = M2C_FIELD(arg1, s32 *, 8);
    func_0200109c(&sp4, &sp0);
    sp8 = M2C_FIELD(arg2, s32 *, 4);
    spC = M2C_FIELD(arg1, s32 *, 4);
    func_0200109c(&spC, &sp8);
    sp10 = M2C_FIELD(arg2, s32 *, 0);
    sp14 = M2C_FIELD(arg1, s32 *, 0);
    func_0200109c(&sp14, &sp10);
    func_020010c4(&sp18, &sp14, &spC);
    func_020010c4(arg0, &sp18, &sp4);
}
