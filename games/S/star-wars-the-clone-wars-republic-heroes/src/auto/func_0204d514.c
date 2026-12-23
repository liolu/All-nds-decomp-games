/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204d538();                        /* extern */

s32 func_0204d514(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        if ((var_r5 != 6) && (func_0204d538(arg0, var_r5) != 0)) {
            var_r4 += 1;
        }
        var_r5 += 1;
    } while (var_r5 < 7);
    return var_r4;
}
