/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0201e18c();                         /* extern */
s32 func_0201f214();                    /* extern */

u32 func_0201e1ac(M2C_UNK arg0, s32 arg1) {
    u32 var_r5;
    u32 var_r6;

    var_r5 = 0;
    var_r6 = 0;
    do {
        if (((arg1 != 0) || (var_r6 != func_0201e18c(arg0))) && (func_0201f214(arg0, var_r6) != 0)) {
            var_r5 |= 1 << var_r6;
        }
        var_r6 += 1;
    } while (var_r6 < 0x10U);
    return var_r5;
}
