/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ffaf8;

s32 func_0202f5c8(void) {
    s32 var_r0;

    var_r0 = 0;
loop_1:
    if (M2C_FIELD(((var_r0 * 0x6C) + (s32) &data_020ffaf8), s32 *, 0x64) == 0) {
        return var_r0;
    }
    var_r0 += 1;
    if (var_r0 >= 0x60) {
        return -1;
    }
    goto loop_1;
}
