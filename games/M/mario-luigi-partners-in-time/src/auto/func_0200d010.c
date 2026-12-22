/* compiler: 1.2/base */
#include "m2c.h"

u32 func_0200d010(void *arg0, s32 arg1) {
    return (u32) (M2C_FIELD(((arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 8)), u8 *, 0x13) << 0x1F) >> 0x1F;
}
