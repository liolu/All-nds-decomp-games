#include "m2c.h"

s32 func_020667e8();
void func_0206666c(s32 arg0, s32 arg1) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x95C) = func_020667e8(arg0);
    if (arg1 == 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x95C) + 1;
    } else {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x95C) + arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x960) = var_r0;
}
