/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020334f4();               /* extern */

s32 func_0203374c(void *arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4                     = 0;
    M2C_FIELD(arg0, s32 *, 0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    if (func_020334f4(arg1, arg0 + 8, arg0 + 4) == 1) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
