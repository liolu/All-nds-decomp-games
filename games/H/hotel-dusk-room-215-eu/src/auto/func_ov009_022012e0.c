#include "m2c.h"

s32 func_ov009_022012e0(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 var_r0;

    if (arg1 <= arg2) {
        if (arg1 <= arg3) {
            var_r0 = 0;
        } else {
            var_r0 = 2;
        }
        return var_r0;
    }
    if (arg2 < arg3) {
        return 1;
    }
    return 2;
}
