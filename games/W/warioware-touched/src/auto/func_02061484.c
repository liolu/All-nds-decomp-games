/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02061484(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if ((s32) M2C_FIELD((arg0 + (var_r2 * 2)), s16 *, 0x186C) < 0) {
        return 0;
    }
    var_r2 += 1;
    if (var_r2 >= 9) {
        return 1;
    }
    goto loop_1;
}
