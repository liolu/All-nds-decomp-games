/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s32 func_020af80c(s32 *arg0) {
    s32 var_r3;

    var_r3 = 0x41;
loop_1:
    if (M2C_FIELD((data_021eeebc + 0x6130 + ((var_r3 - 0x41) * 8)), u8 *, 1) == 0xFF) {
        *arg0 = var_r3;
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 0x48) {
        *arg0 = -1;
        return 0;
    }
    goto loop_1;
}
