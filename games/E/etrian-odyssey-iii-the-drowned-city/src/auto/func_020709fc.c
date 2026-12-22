/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02070604();                                /* extern */

s32 func_020709fc(s32 arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_02070604();
    var_r1  = 0;
    if (arg0 < 3) {
        var_r1 = temp_r0 + (arg0 << 5);
    }
    return var_r1;
}
