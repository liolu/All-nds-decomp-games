/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s32 func_020a64b0(void *arg0) {
    if (((u32) (M2C_FIELD((data_021eeebc + ((M2C_FIELD(arg0, s32 *, 4) - 0xA8) * 4)), s32 *, 0x5E04) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
