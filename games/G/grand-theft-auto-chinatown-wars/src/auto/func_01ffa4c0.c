/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

s32 func_01ffa4c0(s32 arg0, s32 arg1) {
    void *temp_r1;

    temp_r1 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4)));
    if ((temp_r1 == NULL) || ((temp_r1 != NULL) && ((0x10 - ((s32) M2C_FIELD(temp_r1, s32 *, 0xE98) >> 0xC)) == 0))) {
        return 0;
    }
    return 1;
}
