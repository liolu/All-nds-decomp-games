#include "m2c.h"

s32 func_02089cb8(void *arg0) {
    s32 temp_r2;
    u32 temp_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x58);
    temp_r1 = (u32) (temp_r2 * 8) >> 0x19;
    if (temp_r1 <= 1U) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((temp_r2 & ~0x1FC00000) | ((u32) ((temp_r1 - 1) << 0x19) >> 3));
    return 1;
}
