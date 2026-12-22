/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020120bc(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x78C) = (u8) (M2C_FIELD(arg0, u8 *, 0x78C) | 0x10);
    return M2C_FIELD(arg0, s32 *, 0x90);
}
