/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a11e4();                                /* extern */
void *func_020a1224();                            /* extern */

u8 func_ov003_0214ba8c(void) {
    s32 var_r5;
    u8 var_r6;
    u8 var_r7;

    var_r5 = 0;
    var_r7 = 0;
    var_r6 = 0;
    do {
        if ((func_020a1224(var_r6) != NULL) && (M2C_FIELD(func_020a1224(var_r6), s32 *, 8) != -1)) {
            var_r5 += 1;
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 5U);
    if (var_r5 >= func_020a11e4()) {
        var_r7 = 1;
    }
    return var_r7;
}
