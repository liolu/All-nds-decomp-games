/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_01ffbc94();                 /* extern */
M2C_UNK func_0200be9c();                  /* extern */

void func_0201f91c(void *arg0, s32 arg1) {
    u32 sp0;
    s32 var_r2;

    if (arg1 == 2) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    sp0 = (u32) ((u32) (M2C_FIELD(arg0, s32 *, 0xC) << 0x10) >> 0xD) >> (4 - var_r2);
    if (func_01ffbc94(0x2B, &sp0, 1) != 0) {
        func_0200be9c(&sp0, 0x04000400);
    }
}
