/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02100120();              /* extern */

s32 func_02101b60(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = arg0;
    if (arg2 != func_02100120(arg1, 1, arg2, var_r5)) {
        var_r5 = 0;
    }
    return var_r5;
}
