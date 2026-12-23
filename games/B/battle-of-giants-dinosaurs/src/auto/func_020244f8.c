/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000fb4();                            /* extern */
M2C_UNK func_02001028();         /* extern */

void func_020244f8(void *arg0, void *arg1, void *arg2) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    func_02000fb4();
    spC  = M2C_FIELD(arg2, s32 *, 0);
    sp10 = M2C_FIELD(arg1, s32 *, 0);
    func_02001028(&sp14, &sp10, &spC);
    M2C_FIELD(arg0, s32 *, 0) = sp14;
    sp0                       = M2C_FIELD(arg2, s32 *, 4);
    sp4                       = M2C_FIELD(arg1, s32 *, 4);
    func_02001028(&sp8, &sp4, &sp0);
    M2C_FIELD(arg0, s32 *, 4) = sp8;
}
