/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0213256c();                          /* extern */

s32 func_ov001_02132fd8(void) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r5 = 0;
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((func_ov001_0213256c() + (var_r4 * 8)), s32 *, 4);
        var_r4 += 1;
        if (temp_r0 != 0) {
            var_r5 += 1;
        }
    } while (var_r4 < 4);
    return var_r5;
}
