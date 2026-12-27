#include "m2c.h"

s32 func_0201f048();                             /* extern */

s32 func_ov002_02173148(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6  = arg3;
    var_r5  = arg2 - arg1;
    temp_r4 = func_0201f048(var_r6);
    if (func_0201f048(var_r5) >= temp_r4) {
        if (var_r5 < 0) {
            var_r6 = 0 - var_r6;
        }
        var_r5 = var_r6;
    }
    return var_r5;
}
