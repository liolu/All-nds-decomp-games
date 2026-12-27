/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_ov001_021834fc;

s32 func_ov001_020f94f4(void) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if ((u32) (u8) (s8) (M2C_FIELD(((var_r3 * 0x94C) + (s32) &data_ov001_021834fc), s8 *, 0x930) - 1) <= 2U) {
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 4) {
        return 0;
    }
    goto loop_1;
}
