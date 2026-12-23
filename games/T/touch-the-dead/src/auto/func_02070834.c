/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02070834(u32 arg0) {
    s32 var_r1;
    u32 var_r0;

    var_r0 = arg0;
    var_r1 = 0;
    if (var_r0 >= 8U) {
        do {
            var_r0 = (u32) (var_r0 + 1) >> 1;
            var_r1 += 1;
        } while (var_r0 >= 8U);
    }
    return var_r0 | (var_r1 * 8);
}
