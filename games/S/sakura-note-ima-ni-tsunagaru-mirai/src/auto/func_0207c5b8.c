#include "m2c.h"

void func_0207c5b8(void *arg0) {
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0x3C) = 0;
        M2C_FIELD(var_r0, s32 *, 0x40) = 0;
        M2C_FIELD(var_r0, s32 *, 0x48) = 0;
        var_r2 += 1;
        M2C_FIELD(var_r0, s32 *, 0x4C) = 0;
        var_r0 += 0x14;
    } while (var_r2 < 4);
}
