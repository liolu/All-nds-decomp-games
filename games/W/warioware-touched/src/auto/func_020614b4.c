/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020614b4(s32 arg0) {
    s16 temp_r1;
    s32 var_r2;
    s32 var_r3;

    var_r3 = 0;
    var_r2 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + (var_r2 * 2)), s16 *, 0x186C);
        var_r2 += 1;
        if ((s32) temp_r1 < 0) {
            var_r3 += 1;
        }
    } while (var_r2 < 8);
    return var_r3;
}
