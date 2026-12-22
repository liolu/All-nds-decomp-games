/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02060bb8(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD((arg0 + var_r2), u8 *, 0x18BC) == 2) {
        return var_r2;
    }
    var_r2 += 1;
    if (var_r2 >= 0x22) {
        return -1;
    }
    goto loop_1;
}
