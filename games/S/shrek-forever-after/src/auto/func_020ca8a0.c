/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ca8a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = arg0;
    var_r1 = arg1;
    if (var_r0 < arg2) {
        var_r0 = arg2;
    }
    if (var_r1 >= var_r0) {
        var_r1 = var_r0;
    }
    if (arg2 == var_r1) {
        return 1;
    }
    return 0;
}
