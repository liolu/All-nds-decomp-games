#include "m2c.h"

s32 func_020909cc();                    /* extern */

void func_020a8e00(void *arg0) {
    s8 var_r0;

    if (func_020909cc(0x199, 1) > 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x58E) = var_r0;
}
