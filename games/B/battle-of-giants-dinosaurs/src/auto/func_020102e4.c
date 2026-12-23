/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001028();     /* extern */
M2C_UNK func_020010c4();     /* extern */
M2C_UNK func_020086f4(); /* extern */
s32 func_0203d354();                        /* extern */

void func_020102e4(void *arg0) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    sp8     = temp_r0;
    sp8     = func_0203d354(temp_r0, M2C_FIELD(arg0, s32 *, 0xB0));
    spC     = M2C_FIELD(arg0, s32 *, 0xAC);
    sp10    = M2C_FIELD(arg0, s32 *, 0xA8);
    func_02001028(&sp4, &spC, &sp10);
    func_020086f4(&sp0, &sp4, &sp8);
    func_020010c4(&sp14, &sp10, &sp0);
    if (sp14 > (s32) M2C_FIELD(arg0, s32 *, 0xA0)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = sp14;
    }
}
