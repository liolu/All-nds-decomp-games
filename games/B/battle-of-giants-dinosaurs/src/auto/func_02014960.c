/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001034();     /* extern */
M2C_UNK func_020086f4();     /* extern */
s32 func_0200f380();                        /* extern */

void func_02014960(void *arg0, s32 arg1) {
    s32 sp10;
    M2C_UNK spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    func_0200f380(func_0200f380(arg1, arg0 + 8), arg0 + 0xC);
    sp0 = M2C_FIELD(arg0, s32 *, 0xC);
    sp4 = 0xB4000;
    sp8 = 0x3243;
    func_02001034(&spC, &sp8, &sp4);
    func_020086f4(&sp10, &sp0, &spC);
    M2C_FIELD(arg0, s32 *, 0xC) = sp10;
}
