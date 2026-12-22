/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020d5fd8();                     /* extern */

s32 func_020d6264(void *arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = arg1;
loop_1:
    if (func_020d5fd8(arg0, var_r5) != 0) {
        var_r5 += 1;
        if (var_r5 >= (s32) M2C_FIELD(arg0, s32 *, 0x70)) {
            var_r5 = 0;
        }
        goto loop_1;
    }
    return var_r5;
}
