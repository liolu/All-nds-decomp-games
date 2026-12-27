/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s32 func_020c4f2c(s32 arg0) {
    s32 var_r0;

    var_r0 = 1;
    if (!((1 << (arg0 & 0x1F)) & M2C_FIELD((data_021eeebc + ((arg0 >> 5) * 4)), s32 *, 0x758C))) {
        var_r0 = 0;
    }
    return var_r0;
}
