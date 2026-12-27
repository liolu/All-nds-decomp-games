#include "m2c.h"

extern M2C_UNK data_02272514;

void func_020a10dc(s32 arg0) {
    u32 temp_r1;

    temp_r1                                             = *((M2C_UNK *) ((s8 *) &data_02272514 + (arg0 * 4))) + 0x20;
    *((M2C_UNK *) ((s8 *) &data_02272514 + (arg0 * 4))) = temp_r1;
    if (temp_r1 > 0x2040U) {
        *((M2C_UNK *) ((s8 *) &data_02272514 + (arg0 * 4))) = 0x2040;
    }
}
