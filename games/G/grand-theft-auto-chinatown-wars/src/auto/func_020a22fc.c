/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

s32 func_020a22fc(s32 *arg0, s32 arg1, s32 arg2) {
    void *temp_r3;

    temp_r3 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    if (((arg1 != 0) && (((s32) M2C_FIELD(temp_r3, s32 *, 0xE98) >> 0xC) == 0x10)) ||
        ((arg2 != 0) && (((s32) M2C_FIELD(temp_r3, s32 *, 0xEB0) >> 0xC) == 0x10))) {
        return 1;
    }
    return 0;
}
