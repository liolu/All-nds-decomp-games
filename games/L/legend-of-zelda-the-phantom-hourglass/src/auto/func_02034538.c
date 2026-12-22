#include "m2c.h"

extern M2C_UNK data_02068cbc;

s32 func_02034538(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r3 == 0) {
        return 0;
    }
    return temp_r3 +
           (((arg1 - M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02068cbc + (M2C_FIELD(arg0, s16 *, 0x14) * 4))), s32 *, 0xC)) - 1) *
            0x10);
}
