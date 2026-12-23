/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020126c8(s32 *arg0) {
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;

    temp_r2 = *arg0;
    var_r0  = temp_r2 >> 0xC;
    if (var_r0 < 0) {
        if ((s32) (0xFFF & temp_r2) > 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        var_r0 += var_r1;
    }
    return var_r0;
}
