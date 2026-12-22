#include "m2c.h"

s32 func_02044e38(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r1;
    s32 var_r0;

    var_r0  = arg1 - arg0;
    temp_r1 = arg2 + (arg2 >> 0x1F);
    if (var_r0 >= 0) {
        if (var_r0 > (s32) (temp_r1 >> 1)) {
            var_r0 -= arg2;
        }
        return var_r0;
    }
    if (var_r0 < (s32) (0 - (temp_r1 >> 1))) {
        var_r0 += arg2;
    }
    return var_r0;
}
