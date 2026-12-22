#include "m2c.h"

s32 func_0202d644();                                /* extern */

s32 func_0202d77c(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if ((arg1 == 0) || (func_0202d644() != 0)) {
        M2C_FIELD(arg0, s32 *, 0x44) = arg1;
        var_r4                       = 1;
    }
    return var_r4;
}
