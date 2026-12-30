#include "m2c.h"

f32 func_020260c4();
f32 func_02025fa4();
f32 func_02025e0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 var_r4;

    var_r4 = func_020260c4(arg0, arg1, arg2, arg3);
    if (!(func_02025fa4(arg0, arg1, arg2, arg3) >= 0.0f)) {
        var_r4 = (3.1415923f + (3.1415923f - var_r4));
    }
    return var_r4;
}
