/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201e5c0(s32 arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r7;

    var_r2 = 0;
    var_r1 = 0;
    do {
        if (M2C_FIELD((arg0 + var_r1), s8 *, 0x18) != 0x20) {
            var_r7 = 1;
        } else {
            var_r7 = 0;
        }
        if ((var_r2 | var_r7) != 0) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        var_r1 += 1;
    } while (var_r1 < 8);
    return var_r2;
}
