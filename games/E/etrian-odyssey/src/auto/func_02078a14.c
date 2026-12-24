#include "m2c.h"

extern u8 data_020da0ec;
extern M2C_UNK data_020f0f9c;

s32 func_02078a14(s32 arg0) {
    u32 var_r2;
    u8 *var_r3;

    var_r3 = &data_020da0ec;
    var_r2 = 0;
loop_1:
    if (*var_r3 == arg0) {
        return *((M2C_UNK *) ((s8 *) &data_020f0f9c + (var_r2 * 4)));
    }
    var_r2 += 1;
    var_r3 += 1;
    if (var_r2 >= 5U) {
        return 0;
    }
    goto loop_1;
}
