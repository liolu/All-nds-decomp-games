#include "m2c.h"

s32 func_020909cc();                    /* extern */

void func_020a9060(void *arg0) {
    s32 var_r0;

    if (func_020909cc(0x1A6, 1) > 0) {
        var_r0 = 0x1800;
    } else {
        var_r0 = 0x1000;
    }
    M2C_FIELD(arg0, s32 *, 0x560) = var_r0;
}
