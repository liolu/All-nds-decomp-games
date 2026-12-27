/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s32 func_020eefbc(void) {
    s16 var_r2;

    var_r2 = 0xB4;
loop_1:
    if (M2C_FIELD((data_021eeebc + 0x6168 + ((var_r2 - 0xB4) * 4)), s8 *, 1) == 1) {
        return 0;
    }
    var_r2 += 1;
    if ((s32) var_r2 > 0xC3) {
        return 1;
    }
    goto loop_1;
}
