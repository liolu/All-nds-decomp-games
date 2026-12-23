/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019e4();                            /* extern */
M2C_UNK func_020086f4();           /* extern */

void func_02014fac(void *arg0, void *arg1, s32 arg2) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    func_020019e4();
    sp10 = M2C_FIELD(arg1, s32 *, 0);
    func_020086f4(&sp14, &sp10, arg2);
    M2C_FIELD(arg0, s32 *, 0) = sp14;
    sp8                       = M2C_FIELD(arg1, s32 *, 4);
    func_020086f4(&spC, &sp8, arg2);
    M2C_FIELD(arg0, s32 *, 4) = spC;
    sp0                       = M2C_FIELD(arg1, s32 *, 8);
    func_020086f4(&sp4, &sp0, arg2);
    M2C_FIELD(arg0, s32 *, 8) = sp4;
}
