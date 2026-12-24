/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021553d0;

s32 func_020db1b0(u32 arg0, s32 arg1) {
    u32 temp_r2;

    if (arg1 == 0) {
        return 0;
    }
    temp_r2 = *((M2C_UNK *) ((s8 *) &data_021553d0 + (arg1 * 4)));
    if (arg0 < temp_r2) {
        return 0;
    }
    return func_020db1b0(arg0 - temp_r2, arg1 - 1) + 1;
}
