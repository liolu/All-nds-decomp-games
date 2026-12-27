/* compiler: 1.2/base */
#include "m2c.h"

void func_020cba1c(void *arg0, s32 arg1) {
    s32 var_r3;
    void *var_r2;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    var_r3                    = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_r2                    = arg0 + 8;
    do {
        M2C_FIELD(var_r2, s16 *, 0x2C) = 0x19;
        var_r3 += 1;
        M2C_FIELD(var_r2, s32 *, 8) = 0;
        var_r2 += 0x30;
    } while (var_r3 < 0x20);
}
