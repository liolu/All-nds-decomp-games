/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u8 func_020a66d4(void *arg0) {
    return M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x54) * 0xC) + data_021eeebc), u8 *, 0x5A17);
}
