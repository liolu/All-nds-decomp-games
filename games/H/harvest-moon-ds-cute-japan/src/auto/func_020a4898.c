/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u32 func_020a4898(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x38) * 0x18) + data_021eeebc), u8 *, 0x5E77) << 0x1F) >> 0x1F;
}
