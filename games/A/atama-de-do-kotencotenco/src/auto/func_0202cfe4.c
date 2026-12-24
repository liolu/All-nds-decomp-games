#include "m2c.h"

s32 func_0202cfe4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r1 < 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 4);
    }
    if (var_r2 < 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 8);
    }
    return var_r2 + ((var_r1 * 4) + 3);
}
