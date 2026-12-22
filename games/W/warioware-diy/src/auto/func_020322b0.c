/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_020322b0(u32 arg0, u32 arg1, u32 arg2) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 < arg1) {
        var_r0 = arg1;
    }
    if (var_r0 > arg2) {
        var_r0 = arg2;
    }
    return var_r0;
}
