/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_0207c8f0(u32 arg0, u32 arg1, u32 arg2) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 < arg1) {
        return arg1;
    }
    if (var_r0 > arg2) {
        var_r0 = arg2;
    }
    return var_r0;
}
