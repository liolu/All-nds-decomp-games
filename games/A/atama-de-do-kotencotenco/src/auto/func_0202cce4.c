#include "m2c.h"

extern M2C_UNK data_020341c8;

s32 func_0202cce4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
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
    var_r0 = 0;
    if (var_r2 == 0) {
        var_r0 = *((M2C_UNK *) ((s8 *) &data_020341c8 + (var_r1 * 4)));
    }
    return var_r0;
}
