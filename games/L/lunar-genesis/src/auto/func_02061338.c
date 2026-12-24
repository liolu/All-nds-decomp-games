#include "m2c.h"

extern M2C_UNK data_020b13e8;
extern M2C_UNK data_020b1440;

s32 func_02061338(void) {
    void *temp_r0;

    if (M2C_FIELD(&data_020b13e8, s16 *, 0x56) != -1) {
        temp_r0 = (M2C_UNK *) ((s8 *) &data_020b1440 + (M2C_FIELD(&data_020b13e8, s16 *, 0x56) * 6));
        if ((u32) M2C_FIELD(temp_r0, u8 *, 5) > (u32) M2C_FIELD(temp_r0, u8 *, 4)) {
            return 0;
        }
    }
    return 1;
}
