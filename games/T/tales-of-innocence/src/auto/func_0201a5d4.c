/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a5ac();                        /* extern */

s32 func_0201a5d4(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        if (func_0201a5ac(arg0, var_r5) != 0) {
            var_r4 += 1;
        }
        var_r5 += 1;
    } while (var_r5 < 6);
    return var_r4;
}
