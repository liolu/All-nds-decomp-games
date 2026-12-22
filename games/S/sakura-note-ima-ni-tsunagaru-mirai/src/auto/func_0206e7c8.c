#include "m2c.h"

s32 func_0206e7c8(u32 arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    if (arg1 < arg0) {
        if ((u32) (u16) (arg0 - arg1) > 0x8000U) {
            var_r2 = 1;
        }
    } else if ((u32) (u16) (arg1 - arg0) <= 0x8000U) {
        var_r2 = 1;
    }
    return var_r2;
}
