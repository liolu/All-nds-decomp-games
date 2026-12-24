#include "m2c.h"

f32 func_0202571c();
f32 func_020255fc();
f32 func_02025464(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 var_r4;

    var_r4 = func_0202571c(arg0, arg1, arg2, arg3);
    if (!(func_020255fc(arg0, arg1, arg2, arg3) >= 0.0f)) {
        var_r4 = (3.1415923f + (3.1415923f - var_r4));
    }
    return var_r4;
}
