/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f2858();                          /* extern */
s32 func_020f3268();                          /* extern */

s32 func_020f2740(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x10);
    if (((u32) ((u32) (temp_r1 * 0x10) >> 0x1C) >= 7U) || ((u32) ((u32) (temp_r1 * 4) >> 0x1E) >= 3U) ||
        ((u32) (temp_r1 >> 0x1E) >= 3U) || (func_020f3268(arg0 + 0x10) > 0x3E7)) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 3) == func_020f2858(arg0)) {
        return 1;
    }
    return 0;
}
