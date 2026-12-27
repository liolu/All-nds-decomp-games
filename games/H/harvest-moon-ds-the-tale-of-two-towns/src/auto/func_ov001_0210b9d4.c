/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_02051a94;
extern M2C_UNK data_ov001_021865f0;

s32 func_ov001_0210b9d4(s32 arg0, s8 arg1) {
    s32 temp_r3;
    u32 temp_r2;

    temp_r3                                      = (arg0 * 0x30) + (s32) &data_02051a94;
    temp_r2                                      = (u32) (M2C_FIELD(temp_r3, s32 *, 0x28) << 0x1B) >> 0x1B;
    M2C_FIELD(&data_ov001_021865f0, s32 *, 0x10) = temp_r3;
    if ((temp_r2 != 1) && (temp_r2 != 5)) {
        return 0;
    }
    M2C_FIELD(temp_r3, s32 *, 0x28) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x28) & ~0x1F) | 0x15);
    M2C_FIELD(temp_r3, s8 *, 0x24)  = arg1;
    return 1;
}
