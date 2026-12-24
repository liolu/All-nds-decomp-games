#include "m2c.h"

extern M2C_UNK data_020c1e50;

s32 func_0204a1e8(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 != 0) {
        var_r0 -= 1;
    }
    return *((M2C_UNK *) ((s8 *) &data_020c1e50 + (var_r0 * 4)));
}
