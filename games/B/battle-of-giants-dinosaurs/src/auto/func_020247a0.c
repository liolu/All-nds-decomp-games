/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020246a4(); /* extern */

void func_020247a0(void *arg0, void *arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg1, s8 *, 0x14) = 1;
    sp0                         = M2C_FIELD(arg0, s32 *, 0x80);
    sp4                         = M2C_FIELD(arg0, s32 *, 0x80);
    sp8                         = 0;
    func_020246a4(arg1 + 0xC, &sp8, &sp4, &sp0);
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg1, s32 *, 8) = 0;
}
