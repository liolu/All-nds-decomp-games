/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a0cfc();                                /* extern */
s32 func_020a11e4();                                /* extern */

s32 func_020a0d4c(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020a0cfc();
    var_r0  = temp_r4 - func_020a11e4();
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
