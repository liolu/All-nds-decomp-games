/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_02104bb4;

void func_020654d0(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *var_r1;
    u8 *var_r2;
    u8 temp_r0;

    var_r1 = arg1;
    var_r2 = (M2C_UNK *) ((s8 *) &data_02104bb4 + (arg2 << 6));
    if ((var_r1 != NULL) && (*var_r1 != 0)) {
        do {
            temp_r0 = *var_r1;
            if ((u32) temp_r0 >= 0xF0U) {
                var_r1 += 1;
                *var_r2 = temp_r0;
                var_r2 += 1;
            }
            *var_r2 = *var_r1;
            var_r2 += 1;
            var_r1 += 1;
        } while (*var_r1 != 0);
    }
    *var_r2 = 0;
}
