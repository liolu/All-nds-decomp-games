/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020ce2fc();  /* extern */

s32 func_020ce430(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    var_r6 = 1;
    var_r5 = 0;
    do {
        temp_r0 = func_020ce2fc(arg0, 1, var_r5, arg1);
        var_r5 += 1;
        var_r6 &= temp_r0;
    } while (var_r5 < 5);
    return var_r6;
}
