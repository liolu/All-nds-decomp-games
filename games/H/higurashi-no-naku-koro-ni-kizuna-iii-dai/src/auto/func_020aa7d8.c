#include "m2c.h"

s32 func_0208a1b0();
s32 func_02001538();
void func_020aa7d8(void *arg0) {
    s32 var_r5;
    u16 temp_r2;

    var_r5 = 0x8000;
    if (func_0208a1b0() != 0) {
        return;
    }
    if ((s32) (s8) func_02001538(0x0400006C) > 0) {
        var_r5 = 0x4000;
    }
    temp_r2                                       = var_r5 | 0x10;
    M2C_FIELD((void *) 0x0400006C, u16 *, 0)      = temp_r2;
    M2C_FIELD((void *) 0x0400006C, u16 *, 0x1000) = temp_r2;
    M2C_FIELD(arg0, u16 *, 0x1B6)                 = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
}
