/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b8c0c();                        /* extern */
s32 func_020de3bc();                                /* extern */

void *func_020de314(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    temp_r0 = func_020de3bc();
    if (temp_r0 != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r0 != 0) {
            var_r0 = func_020b8c0c(var_r0, temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        var_r0_2                  = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r0 != 0) {
            var_r0_2 = func_020b8c0c(var_r0_2, temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0_2;
    }
    return arg0;
}
