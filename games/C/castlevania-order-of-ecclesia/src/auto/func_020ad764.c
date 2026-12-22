#include "m2c.h"

extern M2C_UNK data_021003d8;

void func_020ad764(s32 arg0) {
    s32 temp_r3;

    if (arg0 >= 0x1D) {
        return;
    }
    temp_r3 = arg0 >> 5;
    *((M2C_UNK *) ((s8 *) &data_021003d8 + (temp_r3 * 4))) =
        *((M2C_UNK *) ((s8 *) &data_021003d8 + (temp_r3 * 4))) | (1 << (arg0 & 0x1F));
}
