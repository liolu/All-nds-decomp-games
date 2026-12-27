/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u32 func_020a5f20(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 8) - 0x38) * 0x18) + data_021eeebc), s32 *, 0x5E6C) << 0x1D) >> 0x1D;
}
