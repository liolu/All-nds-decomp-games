/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020010c4();     /* extern */
M2C_UNK func_0205b768(); /* extern */
s32 *func_02064964();                            /* extern */

s32 func_02064768(s32 arg0, s32 arg1) {
    s32 sp18;
    s32 sp14;
    M2C_UNK sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 sp4;

    sp18 = *func_02064964();
    sp14 = M2C_FIELD(func_02064964(arg0), s32 *, 4);
    sp4  = 0x100000;
    spC  = 0xC0000;
    func_020010c4(&sp10, &sp14, &spC);
    func_020010c4(&sp8, &sp18, &sp4);
    func_0205b768(arg1, &sp14, &sp18, &sp10, &sp8);
    return 1;
}
