/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02006804();                                /* extern */
s32 func_02051284();                                /* extern */

s32 func_0205129c(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02051284();
    if (arg2 != NULL) {
        if (temp_r4 != 0) {
            var_r0 = func_02006804();
        } else {
            var_r0 = 0;
        }
        *arg2 = var_r0;
    }
    return temp_r4;
}
