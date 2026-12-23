/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019e4();                            /* extern */
M2C_UNK func_02010a98();                /* extern */

void func_0207ed14(void *arg0, void *arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    func_020019e4();
    sp10 = M2C_FIELD(arg1, s32 *, 0);
    func_02010a98(&sp14, &sp10);
    M2C_FIELD(arg0, s32 *, 0) = sp14;
    sp8                       = M2C_FIELD(arg1, s32 *, 4);
    func_02010a98(&spC, &sp8);
    M2C_FIELD(arg0, s32 *, 4) = spC;
    sp0                       = M2C_FIELD(arg1, s32 *, 8);
    func_02010a98(&sp4, &sp0);
    M2C_FIELD(arg0, s32 *, 8) = sp4;
}
