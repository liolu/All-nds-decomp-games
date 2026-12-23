/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020bb984();              /* extern */

s32 func_020bd420(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = arg0;
    if (arg2 != func_020bb984(arg1, 1, arg2, var_r5)) {
        var_r5 = 0;
    }
    return var_r5;
}
