/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2cb4();                        /* extern */

s32 func_020b2cf8(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        if (func_020b2cb4(arg0, var_r5) != 0) {
            var_r4 += 1;
        }
        var_r5 += 1;
    } while (var_r5 < 0x15);
    return var_r4;
}
