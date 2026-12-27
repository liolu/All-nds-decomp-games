#include "m2c.h"

s32 func_0204025c();                             /* extern */

u8 func_0200c0f4(void) {
    u8 var_r5;
    u8 var_r6;

    var_r6 = 0;
    var_r5 = 0;
    do {
        if (func_0204025c(var_r5 + 0x332) != 0) {
            var_r6 += 1 << var_r5;
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 3U);
    return var_r6;
}
