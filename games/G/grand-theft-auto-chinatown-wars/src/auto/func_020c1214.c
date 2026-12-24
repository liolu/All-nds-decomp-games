/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

void func_020c1214(s32 arg0, s32 arg1, s8 arg2, s8 arg3, s32 arg4) {
    void *temp_r1;

    temp_r1                         = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg4 * 4))) + (arg1 * 2);
    M2C_FIELD(temp_r1, s8 *, 0x263) = arg2;
    M2C_FIELD(temp_r1, s8 *, 0x262) = arg3;
}
