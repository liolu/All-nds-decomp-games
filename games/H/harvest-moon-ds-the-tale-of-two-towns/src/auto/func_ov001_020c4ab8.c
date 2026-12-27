/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b9c8();                                /* extern */
s32 func_ov001_0211d248();                          /* extern */
extern M2C_UNK data_02040860;

u32 func_ov001_020c4ab8(void) {
    s32 temp_r4;

    temp_r4 = ((func_ov001_0211d248() - 0x3E) * 0x14) + (s32) &data_02040860;
    if (func_0200b9c8() == 0) {
        return 0U;
    }
    return (u32) (M2C_FIELD(temp_r4, s32 *, 4) << 0xB) >> 0x1F;
}
