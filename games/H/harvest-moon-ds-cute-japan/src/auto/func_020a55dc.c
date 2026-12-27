/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s32 func_020a55dc(void *arg0) {
    if (((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x38) * 0x18) + data_021eeebc), u16 *, 0x5E7C) << 0x1D) >> 0x1F) !=
        0) {
        return 1;
    }
    return 0;
}
