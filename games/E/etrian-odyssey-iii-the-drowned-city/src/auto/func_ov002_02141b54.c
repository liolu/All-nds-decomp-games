/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov002_02141838();                          /* extern */

s32 func_ov002_02141b54(void) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r3;
    s32 var_r4;

    var_r4  = 1;
    temp_r0 = func_ov002_02141838();
    if (temp_r0 == 0) {
        return 0;
    }
    var_r3 = 0;
    do {
        temp_r2 = M2C_FIELD((temp_r0 + (var_r3 * 4)), s32 *, 4);
        var_r3 += 1;
        if (temp_r2 != 0) {
            var_r4 = 0;
        }
    } while (var_r3 < 8);
    return var_r4;
}
