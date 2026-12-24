/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov084_0222182c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = arg2;
    if ((s32) (var_r2 - arg1) < 0) {
        var_r2 += 8;
    }
    if ((s32) (var_r2 - arg1) > 4) {
        return -1;
    }
    return 1;
}
