/* compiler: 1.2/base */
#include "m2c.h"

u32 func_02009e70(s32 arg0, s32 arg1) {
    return (u32) (M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x60) << 0x1C) >> 0x1E;
}
