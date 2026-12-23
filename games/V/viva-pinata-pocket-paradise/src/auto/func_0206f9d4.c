/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020b78d4;

s32 func_0206f9d4(void) {
    s32 var_r0;

    var_r0 = 0xB;
loop_1:
    if (!((1 << var_r0) & data_020b78d4)) {
        var_r0 -= 1;
        if (var_r0 < 0) {
            var_r0 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}
