/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0215fed4();                        /* extern */

s32 func_02152798(s32 arg0) {
    s32 var_r0;
    s32 var_r5;

    var_r0 = arg0;
    var_r5 = 0;
    do {
        var_r5 += 1;
        var_r0 = func_0215fed4(var_r0, 0xA);
    } while (var_r0 > 0);
    return var_r5;
}
