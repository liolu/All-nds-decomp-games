#include "m2c.h"

s32 func_ov002_020cb210(s32 arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    if (arg1 >= 0x39U) {
        var_r2 = M2C_FIELD((arg0 + ((arg1 - 0x39) * 4)), s32 *, 0xC88);
    } else if (arg1 >= 0x35U) {
        var_r2 = M2C_FIELD((arg0 + ((arg1 - 0x35) * 4)), s32 *, 0xC78);
    }
    return var_r2;
}
