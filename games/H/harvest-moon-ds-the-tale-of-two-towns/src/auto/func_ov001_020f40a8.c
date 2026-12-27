/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0217b8a0;

s32 func_ov001_020f40a8(s32 arg0) {
    if (((u32) (M2C_FIELD(((arg0 * 0x4C) + (s32) &data_ov001_0217b8a0), s32 *, 0x44) << 0x1C) >> 0x1C) == 0) {
        return 1;
    }
    return 0;
}
