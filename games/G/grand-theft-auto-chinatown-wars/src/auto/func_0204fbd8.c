/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200185c();                             /* extern */

void *func_0204fbd8(void *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 != 0) {
        var_r0 = func_0200185c(arg1 * 4);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
