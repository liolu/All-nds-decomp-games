/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020bf2a8();                                /* extern */

s32 func_020bf9b8(s32 arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_020bf2a8();
    var_r1  = 0;
    if (arg0 < 4) {
        var_r1 = temp_r0 + 0x34 + (arg0 << 5);
    }
    return var_r1;
}
