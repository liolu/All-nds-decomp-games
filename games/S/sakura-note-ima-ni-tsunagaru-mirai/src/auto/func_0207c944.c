#include "m2c.h"

s32 func_0207c944(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = M2C_FIELD(((arg1 * 0x14) + arg0), s32 *, 0x40);
    if (var_r0 == 0) {
        var_r0 = -1;
    }
    return var_r0;
}
