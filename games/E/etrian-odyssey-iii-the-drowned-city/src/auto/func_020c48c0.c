/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020c463c();                                /* extern */

s32 func_020c48c0(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;

    temp_r0 = func_020c463c();
    var_r3  = 0;
    var_r2  = 0;
    do {
        temp_r1 = M2C_FIELD((temp_r0 + (var_r2 * 4)), s32 *, 0xC20);
        var_r2 += 1;
        if (temp_r1 != 0) {
            var_r3 += 1;
        }
    } while (var_r2 < 4);
    return var_r3;
}
