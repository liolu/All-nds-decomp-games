#include "m2c.h"

extern M2C_UNK data_022456f8;

void func_020a8a9c(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
    do {
        if ((M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r3 * 0x1A)), u16 *, 0x18) != 0) &&
            (arg0 == M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r3 * 0x1A)), u16 *, 0x16))) {
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r3 * 0x1A)), s16 *, 0x14) = 0;
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r3 * 0x1A)), u16 *, 0x16) = 0U;
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r3 * 0x1A)), u16 *, 0x18) = 0U;
        }
        var_r3 += 1;
    } while (var_r3 < 4);
}
