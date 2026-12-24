#include "m2c.h"

void func_ov020_021ff54c(void *arg0) {
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r0, s8 *, 0x46C) = 0;
        var_r2 += 1;
        M2C_FIELD(var_r0, s8 *, 0xB4C) = 0;
        var_r0 += 0x2C;
    } while (var_r2 < 0x28);
}
