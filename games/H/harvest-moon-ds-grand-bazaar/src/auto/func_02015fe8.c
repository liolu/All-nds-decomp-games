#include "m2c.h"

extern M2C_UNK data_0215a15c;
extern void *data_0215de24;
extern void *data_02177728;

s32 func_02015fe8(u8 arg0, s32 arg1) {
    u32 temp_r2;
    u8 var_r0;
    void *temp_ip;

    var_r0 = arg0;
    if (arg1 != 0) {
        return 0;
    }
    temp_ip       = (M2C_UNK *) ((s8 *) &data_0215a15c + (var_r0 * 0x10));
    data_02177728 = temp_ip;
    temp_r2       = (u32) (M2C_FIELD(temp_ip, s32 *, 0xC) << 0xA) >> 0x1F;
    if (temp_r2 == 0) {
        return 0;
    }
    if ((temp_r2 == 1) && (((u32) (M2C_FIELD(temp_ip, s32 *, 8) * 4) >> 0x1F) == 0)) {
        var_r0 = M2C_FIELD(temp_ip, u8 *, 2);
        if (var_r0 == 0xFF) {
            return 0;
        }
        data_02177728 = (M2C_UNK *) ((s8 *) &data_0215a15c + (var_r0 * 0x10));
        goto block_9;
    }
block_9:
    if (M2C_FIELD(data_02177728, s16 *, 0) == 0x20) {
        return 0;
    }
    if (((u32) (M2C_FIELD(data_02177728, s32 *, 0xC) << 0x1F) >> 0x1F) == 0) {
        return 0;
    }
    M2C_FIELD(data_0215de24, s16 *, 0x66) = (s16) var_r0;
    return 2;
}
