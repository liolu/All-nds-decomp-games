/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020010c4();       /* extern */
M2C_UNK func_020086f4();         /* extern */

void func_02010210(void *arg0) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    sp18 = 0x555;
    func_020086f4(&sp14, arg0 + 0xB0, &sp18);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xA4) < sp14) {
        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) M2C_FIELD(arg0, s32 *, 0xA8);
        return;
    }
    sp0 = 0x2000;
    func_020086f4(&sp10, &sp0, &sp14);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xA4) < sp10) {
        sp4 = 0x800;
        func_020010c4(&sp8, arg0 + 0xAC, arg0 + 0xA8);
        func_020086f4(&spC, &sp8, &sp4);
        M2C_FIELD(arg0, s32 *, 0xA0) = spC;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) M2C_FIELD(arg0, s32 *, 0xAC);
}
