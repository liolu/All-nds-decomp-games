#include "m2c.h"

s32 func_020a80d4(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r0 != 0) {
        var_r0 += 8;
    }
    return var_r0;
}
