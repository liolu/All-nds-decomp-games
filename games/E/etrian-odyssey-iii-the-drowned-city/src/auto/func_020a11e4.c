/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a1224();                             /* extern */

s16 func_020a11e4(void) {
    s16 var_r4;
    s16 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        if (func_020a1224(var_r4) != 0) {
            var_r5 += 1;
        }
        var_r4 += 1;
    } while ((s32) var_r4 < 5);
    return var_r5;
}
