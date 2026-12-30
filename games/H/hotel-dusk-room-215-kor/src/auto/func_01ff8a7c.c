#include "m2c.h"

s32 func_01ff8068(f32);
extern f32 data_01ffa1dc;
extern M2C_UNK data_020e377c;

s16 func_01ff8a7c(f32 arg0) {
    f32 temp_r0;
    f32 temp_r0_2;
    f32 var_r4;

    var_r4 = arg0;
    if (arg0 < 0.0f) {
        do {
            var_r4 += data_01ffa1dc;
        } while (var_r4 < 0.0f);
    }
    if (var_r4 >= data_01ffa1dc) {
        do {
            var_r4 -= 6.2831855f;
        } while (var_r4 >= data_01ffa1dc);
    }
    return *(s16 *) ((s8 *) &data_020e377c + ((((func_01ff8068(var_r4) >> 4) * 2) + 1) * 2));
}
