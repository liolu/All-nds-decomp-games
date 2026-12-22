/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e7e0();              /* extern */

s32 func_02079c88(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    *arg0  = func_0202e7e0(arg2, arg3, arg1, arg4);
    if (arg4 == arg1) {
        var_r5 = 1;
    }
    temp_r0 = *arg0;
    if ((s32) (arg3 - arg2) > 0) {
        if (temp_r0 >= arg3) {
            var_r5 = 1;
        }
    } else if (temp_r0 <= arg3) {
        var_r5 = 1;
    }
    if (var_r5 != 0) {
        *arg0 = arg3;
        return 1;
    }
    return 0;
}
