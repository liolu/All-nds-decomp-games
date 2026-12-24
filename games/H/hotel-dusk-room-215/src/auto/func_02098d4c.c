#include "m2c.h"

s32 *func_02098d4c(s32 *arg0, f32 arg1) {
    f32 var_r0;

    if (arg1 > 0.0f) {
        var_r0 = 0.5f + (4096.0f * arg1);
    } else {
        var_r0 = (4096.0f * arg1) - 0.5f;
    }
    *arg0 = (s32) var_r0;
    return arg0;
}
