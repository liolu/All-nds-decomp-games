/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200843c();                             /* extern */
extern M2C_UNK data_027e06f8;

s32 func_020a2334(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    if (((arg1 != 0) && (func_0200843c(temp_r4 + 0xE94) != 0)) || ((arg2 != 0) && (func_0200843c(temp_r4 + 0xEAC) != 0))) {
        return 1;
    }
    return 0;
}
