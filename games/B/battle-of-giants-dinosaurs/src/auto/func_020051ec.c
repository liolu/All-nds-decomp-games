/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020051ec(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 1;
    if (((s32) (arg0 & (1 << arg1)) >> arg1) == 0) {
        var_r3 = 0;
    }
    return var_r3;
}
