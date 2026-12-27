#include "m2c.h"

s32 func_0204025c();                             /* extern */

u32 func_0200c1d8(void) {
    u32 var_r5;
    u32 var_r6;

    var_r6 = 0;
    var_r5 = 0;
    do {
        if (func_0204025c(var_r5 + 0x220) != 0) {
            var_r6 += 1 << var_r5;
        }
        var_r5 += 1;
    } while (var_r5 < 0x20U);
    return var_r6;
}
