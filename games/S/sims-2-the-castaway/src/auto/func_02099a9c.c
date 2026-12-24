/* compiler: 2.0/sp1p5 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_020c8244;
extern M2C_UNK data_020c82c0;

void func_02099a9c(s32 arg0) {
    s32 temp_r3;

    if ((s32) M2C_FIELD(&data_020c8244, s32 *, 0x1C) >= 0x3F) {
        return;
    }
    temp_r3                                                = M2C_FIELD(&data_020c8244, s32 *, 0x1C) + 1;
    M2C_FIELD(&data_020c8244, s32 *, 0x1C)                 = temp_r3;
    *((M2C_UNK *) ((s8 *) &data_020c82c0 + (temp_r3 * 4))) = arg0;
}
