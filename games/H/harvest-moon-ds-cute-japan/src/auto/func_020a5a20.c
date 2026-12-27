/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s32 func_020a5a20(void *arg0) {
    if (((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x38) * 0x18) + data_021eeebc), u8 *, 0x5E7D) << 0x1A) >> 0x1A) ==
        0x3F) {
        return 1;
    }
    return 0;
}
