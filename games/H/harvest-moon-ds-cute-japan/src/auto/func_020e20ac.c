/* compiler: 1.2/base */
#include "m2c.h"

u32 func_020e20ac(void *arg0) {
    return (u32) ((M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 8)) << 8) >> 0x10;
}
