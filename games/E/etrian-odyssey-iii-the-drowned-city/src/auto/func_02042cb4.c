/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02042cb4(s32 arg0, void *arg1, s32 arg2, s32 arg3, s16 arg4) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(arg1, s16 *, 0x1A) == arg4) {
        var_r0 = 1;
    }
    return var_r0;
}
