/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021eeebc;

s32 func_020b71f8(void) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(data_021eeebc, u16 *, 0x52A8);
    if ((u32) temp_r0 < 0xF0U) {
        return 0;
    }
    if ((u32) temp_r0 < 0x1E0U) {
        return 1;
    }
    return 2;
}
