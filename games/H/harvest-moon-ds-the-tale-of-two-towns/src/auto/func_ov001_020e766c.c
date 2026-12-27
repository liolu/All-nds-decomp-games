/* compiler: dsi/1.2 */
#include "m2c.h"

extern u8 data_0205a6b0;
extern M2C_UNK data_ov001_02178b9c;

s32 func_ov001_020e766c(s32 arg0) {
    u32 temp_r1;
    void *temp_r2;

    temp_r2                                        = M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (arg0 * 0x10);
    M2C_FIELD(&data_ov001_02178b9c, void **, 0x2C) = temp_r2;
    temp_r1                                        = M2C_FIELD(temp_r2, u32 *, 8);
    if ((temp_r1 >> 0x1F) == 1) {
        return 0;
    }
    if (((u32) (temp_r1 * 4) >> 0x1F) != 0) {
        return 0;
    }
    if ((data_0205a6b0 != 1) && (((u32) (temp_r1 * 8) >> 0x1F) == 0)) {
        return 0;
    }
    if (((u32) (M2C_FIELD(temp_r2, s32 *, 0xC) << 0xA) >> 0x1F) != 0) {
        return 0;
    }
    return 1;
}
