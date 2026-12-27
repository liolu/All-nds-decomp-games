/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02178b9c;

u8 func_ov001_020ee438(s32 arg0) {
    u32 temp_r2;
    u8 var_r0;
    void *temp_r3;

    temp_r3 = M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (arg0 * 0x10);
    if ((((u32) (M2C_FIELD(temp_r3, s32 *, 0xC) << 0xA) >> 0x1F) == 1) &&
        (((u32) (M2C_FIELD(temp_r3, s32 *, 8) * 4) >> 0x1F) == 0)) {
        temp_r2 = M2C_FIELD(temp_r3, s32 *, 4) << 0xC;
        if ((temp_r2 >> 0x14) == 0xFFF) {
            var_r0 = 0;
        } else {
            var_r0 = M2C_FIELD((((temp_r2 >> 0x14) * 0x30) + M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x14)), u8 *, 0x2F);
        }
        return var_r0;
    }
    return M2C_FIELD(((arg0 * 0x30) + M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x14)), u8 *, 0x2F);
}
