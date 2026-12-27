/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u8 func_020a6520(void *arg0) {
    return M2C_FIELD((data_021eeebc + ((M2C_FIELD(arg0, s32 *, 4) - 0xA8) * 4)), u8 *, 0x5E05);
}
