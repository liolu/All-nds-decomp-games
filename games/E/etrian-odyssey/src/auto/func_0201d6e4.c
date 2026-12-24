#include "m2c.h"

extern M2C_UNK data_020e9d04;

u32 func_0201d6e4(s32 arg0, s32 arg1) {
    u16 temp_r2;

    temp_r2                                             = (*((M2C_UNK *) ((s8 *) &data_020e9d04 + (arg0 * 4))) * 0x6D) + 0x3FD;
    *((M2C_UNK *) ((s8 *) &data_020e9d04 + (arg0 * 4))) = (s32) temp_r2;
    return (u32) ((arg1 + 1) * temp_r2) >> 0x10;
}
