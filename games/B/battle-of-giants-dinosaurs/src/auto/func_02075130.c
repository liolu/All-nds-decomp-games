/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200109c();            /* extern */
M2C_UNK func_020010c4();         /* extern */
M2C_UNK func_020019c8();              /* extern */

void func_02075130(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK sp44;
    M2C_UNK sp40;
    M2C_UNK sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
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

    func_020019c8(&sp3C, arg2);
    sp10 = M2C_FIELD(arg1, s32 *, 0x18);
    func_0200109c(&sp10, &sp44);
    spC = M2C_FIELD(arg1, s32 *, 0xC);
    func_0200109c(&spC, &sp40);
    sp8 = M2C_FIELD(arg1, s32 *, 0);
    func_0200109c(&sp8, &sp3C);
    func_020010c4(&sp4, &sp8, &spC);
    func_020010c4(&sp0, &sp4, &sp10);
    M2C_FIELD(arg0, s32 *, 0) = sp0;
    sp24                      = M2C_FIELD(arg1, s32 *, 0x1C);
    func_0200109c(&sp24, &sp44);
    sp20 = M2C_FIELD(arg1, s32 *, 0x10);
    func_0200109c(&sp20, &sp40);
    sp1C = M2C_FIELD(arg1, s32 *, 4);
    func_0200109c(&sp1C, &sp3C);
    func_020010c4(&sp18, &sp1C, &sp20);
    func_020010c4(&sp14, &sp18, &sp24);
    M2C_FIELD(arg0, s32 *, 4) = sp14;
    sp38                      = M2C_FIELD(arg1, s32 *, 0x20);
    func_0200109c(&sp38, &sp44);
    sp34 = M2C_FIELD(arg1, s32 *, 0x14);
    func_0200109c(&sp34, &sp40);
    sp30 = M2C_FIELD(arg1, s32 *, 8);
    func_0200109c(&sp30, &sp3C);
    func_020010c4(&sp2C, &sp30, &sp34);
    func_020010c4(&sp28, &sp2C, &sp38);
    M2C_FIELD(arg0, s32 *, 8) = sp28;
}
