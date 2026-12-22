/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a13b4();                             /* extern */

u8 func_020a1444(void *arg0) {
    u8 var_r0;

    var_r0 = M2C_FIELD(arg0, u8 *, 3) + 2 + M2C_FIELD(arg0, u8 *, 0xF3) + func_020a13b4(M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, s32 *, 8) != -1) {
        var_r0 += 5;
    }
    return var_r0;
}
