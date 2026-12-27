/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0227c38c();                       /* extern */

s32 func_ov003_0227a6e8(s32 arg0, void *arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = arg0;
    if (arg2 == 0) {
        var_r3 = 0;
    }
    M2C_FIELD(arg1, s32 *, 0) = arg2;
    M2C_FIELD(arg1, s32 *, 4) = var_r3;
    return arg0 + func_ov003_0227c38c(arg2);
}
