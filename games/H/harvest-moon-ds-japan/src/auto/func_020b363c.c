/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021c3f0c;

s32 func_020b363c(void) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(data_021c3f0c, u16 *, 0x5240);
    if ((u32) temp_r0 < 0xF0U) {
        return 0;
    }
    if ((u32) temp_r0 < 0x1E0U) {
        return 1;
    }
    return 2;
}
