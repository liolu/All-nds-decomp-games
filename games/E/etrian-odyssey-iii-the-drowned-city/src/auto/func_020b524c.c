/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b4cf0();                                /* extern */

s32 func_020b524c(s32 arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_020b4cf0();
    var_r1  = 0;
    if (arg0 < 2) {
        var_r1 = temp_r0 + 0xF8 + (arg0 << 5);
    }
    return var_r1;
}
