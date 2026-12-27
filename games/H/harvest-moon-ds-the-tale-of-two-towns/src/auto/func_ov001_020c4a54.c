/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b9c8();                                /* extern */
s32 func_ov001_0211d248();                          /* extern */
extern M2C_UNK data_02040860;
extern u8 data_0204fc6b;

s32 func_ov001_020c4a54(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = func_ov001_0211d248();
    temp_r5 = ((temp_r4 - 0x3E) * 0x14) + (s32) &data_02040860;
    if (func_0200b9c8() == 0) {
        return 0;
    }
    if (temp_r4 != data_0204fc6b) {
        return 0;
    }
    if ((u32) ((u32) (M2C_FIELD(temp_r5, s32 *, 4) << 0xF) >> 0x1B) >= 0xAU) {
        return 1;
    }
    return 0;
}
