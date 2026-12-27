/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s8 func_020e6d34(void *arg0) {
    if (((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x54) * 0xC) + data_021eeebc), u8 *, 0x5A14) << 0x1F) >> 0x1F) == 0) {
        return -1;
    }
    return M2C_FIELD(arg0, s8 *, 0x4E);
}
