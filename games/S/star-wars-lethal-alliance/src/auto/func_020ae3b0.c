#include "m2c.h"

void func_020ae3b0(void *arg0, void *arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, void **, 4) = arg1;
    if (arg1 == NULL) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0) & ~0x1C000000;
    } else {
        var_r1 = (M2C_FIELD(arg0, s32 *, 0) & ~0x1C000000) | ((u32) (M2C_FIELD(arg1, s32 *, 0x1C) << 0x1D) >> 3);
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r1;
}
