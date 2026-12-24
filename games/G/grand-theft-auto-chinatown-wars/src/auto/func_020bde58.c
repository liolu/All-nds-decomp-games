/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

void func_020bde58(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r1;
    void *temp_r2;

    temp_r2                         = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg2 * 4)));
    temp_r1                         = (u8) arg1;
    M2C_FIELD(temp_r2, u8 *, 0x277) = temp_r1;
    M2C_FIELD(temp_r2, u8 *, 0x276) = temp_r1;
}
