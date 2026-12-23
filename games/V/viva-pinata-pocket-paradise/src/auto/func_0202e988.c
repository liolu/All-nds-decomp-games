/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020c2fe8;
extern M2C_UNK data_020c2fec;

s32 func_0202e988(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    if ((s32) data_020c2fe8 <= 0) {
        return 0;
    }
    temp_r2       = data_020c2fe8 - 1;
    data_020c2fe8 = temp_r2;
    temp_r1       = *((M2C_UNK *) ((s8 *) &data_020c2fec + (temp_r2 * 4)));
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u32 *, 0) = (u32) ((u32) (0xE0000000 & temp_r1) >> 0x1D);
        M2C_FIELD(arg0, s16 *, 4) = (s16) ((u32) (0x1F000000 & temp_r1) >> 0x18);
        M2C_FIELD(arg0, s16 *, 6) = (s16) ((u32) (0xFFC000 & temp_r1) >> 0xE);
        M2C_FIELD(arg0, s16 *, 8) = (s16) (temp_r1 & 0x3FFF);
    }
    return 1;
}
