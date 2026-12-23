/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020010c4();         /* extern */
M2C_UNK func_020019e4();                            /* extern */

void func_0206c0e8(void *arg0, void *arg1, void *arg2) {
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    func_020019e4();
    sp18 = M2C_FIELD(arg2, s32 *, 0);
    sp1C = M2C_FIELD(arg1, s32 *, 0);
    func_020010c4(&sp20, &sp1C, &sp18);
    M2C_FIELD(arg0, s32 *, 0) = sp20;
    spC                       = M2C_FIELD(arg2, s32 *, 4);
    sp10                      = M2C_FIELD(arg1, s32 *, 4);
    func_020010c4(&sp14, &sp10, &spC);
    M2C_FIELD(arg0, s32 *, 4) = sp14;
    sp0                       = M2C_FIELD(arg2, s32 *, 8);
    sp4                       = M2C_FIELD(arg1, s32 *, 8);
    func_020010c4(&sp8, &sp4, &sp0);
    M2C_FIELD(arg0, s32 *, 8) = sp8;
}
