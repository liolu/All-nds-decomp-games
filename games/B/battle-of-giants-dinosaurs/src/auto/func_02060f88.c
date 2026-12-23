/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200109c();                /* extern */
M2C_UNK func_020010c4();         /* extern */

void func_02060f88(s32 *arg0, void *arg1) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    sp24 = M2C_FIELD(arg1, s32 *, 0xC);
    sp20 = M2C_FIELD(arg1, s32 *, 0xC);
    func_0200109c(&sp20, &sp24);
    sp1C = M2C_FIELD(arg1, s32 *, 8);
    sp18 = M2C_FIELD(arg1, s32 *, 8);
    func_0200109c(&sp18, &sp1C);
    sp14 = M2C_FIELD(arg1, s32 *, 4);
    sp10 = M2C_FIELD(arg1, s32 *, 4);
    func_0200109c(&sp10, &sp14);
    spC = M2C_FIELD(arg1, s32 *, 0);
    sp8 = M2C_FIELD(arg1, s32 *, 0);
    func_0200109c(&sp8, &spC);
    func_020010c4(&sp4, &sp8, &sp10);
    func_020010c4(&sp0, &sp4, &sp18);
    func_020010c4(arg0, &sp0, &sp20);
}
