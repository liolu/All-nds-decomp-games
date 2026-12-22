#include "m2c.h"

s32 func_020746fc();                                /* extern */

u8 func_020747c8(s32 arg0, void *arg1) {
    u8 var_r0;

    if (M2C_FIELD(arg1, s32 *, 4) == func_020746fc()) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
