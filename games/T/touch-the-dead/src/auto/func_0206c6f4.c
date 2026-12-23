/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206c6f4(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;

    var_r0_2 = arg0;
    var_r1   = 0;
    if (var_r0_2 < 0) {
        var_r1   = 1;
        var_r0_2 = 0 - var_r0_2;
    }
    var_r0 = var_r0_2 >> 0xC;
    if (var_r1 == 1) {
        var_r0 = 0 - (var_r0 + 1);
    }
    return var_r0;
}
