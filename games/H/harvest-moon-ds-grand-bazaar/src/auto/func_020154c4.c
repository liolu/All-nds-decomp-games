#include "m2c.h"

extern M2C_UNK data_0215a15c;
extern void *data_02177728;

s32 func_020154c4(s32 arg0) {
    u32 temp_r1;
    u8 temp_r0;
    void *temp_r3;

    temp_r3       = (M2C_UNK *) ((s8 *) &data_0215a15c + (arg0 * 0x10));
    data_02177728 = temp_r3;
    if ((((u32) (M2C_FIELD(temp_r3, s32 *, 0xC) << 0xA) >> 0x1F) == 1) &&
        (((u32) (M2C_FIELD(temp_r3, s32 *, 8) * 4) >> 0x1F) == 0)) {
        temp_r0 = M2C_FIELD(temp_r3, u8 *, 2);
        if (temp_r0 == 0xFF) {
            return 0;
        }
        data_02177728 = (M2C_UNK *) ((s8 *) &data_0215a15c + (temp_r0 * 0x10));
        goto block_5;
    }
block_5:
    temp_r1 = M2C_FIELD(data_02177728, u32 *, 8);
    if ((temp_r1 >> 0x1F) == 1) {
        return 0;
    }
    if (M2C_FIELD(data_02177728, s16 *, 0) == 0) {
        return 0;
    }
    if ((((u32) (temp_r1 * 4) >> 0x1F) == 1) && (((u32) (M2C_FIELD(data_02177728, s32 *, 0xC) << 0x1F) >> 0x1F) == 0)) {
        return 1;
    }
    return 0;
}
