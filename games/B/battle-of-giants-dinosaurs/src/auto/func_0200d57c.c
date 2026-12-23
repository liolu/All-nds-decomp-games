/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200d57c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 < arg1) {
        return arg1;
    }
    if (var_r0 > arg2) {
        var_r0 = arg2;
    }
    return var_r0;
}
