#include "m2c.h"

extern s32 data_021cf9ac;

s32 func_020d47b0(void) {
    s16 var_r1;

    var_r1 = 0xb4;
loop_1:
    if (M2C_FIELD((data_021cf9ac + 0x6238 + ((var_r1 - 0xb4) * 4)), s8 *, 1) == 1) {
        return 0;
    }
    var_r1 += 1;
    if ((s32) var_r1 > 0xc3) {
        return 1;
    }
    goto loop_1;
}
