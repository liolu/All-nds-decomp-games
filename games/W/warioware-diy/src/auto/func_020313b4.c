/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030964();                    /* extern */
s32 func_02030a34();           /* extern */

s32 func_020313b4(M2C_UNK arg0) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0;
    var_r6 = 0;
    do {
        if ((func_02030964(arg0, var_r6) != 0) && (func_02030a34(arg0, var_r6, 0) != 0)) {
            var_r5 += 1;
        }
        var_r6 += 1;
    } while (var_r6 < 0xF);
    return var_r5;
}
