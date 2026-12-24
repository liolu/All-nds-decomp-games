#include "m2c.h"

s32 func_0203ac20(void *arg0) {
    s16 temp_r1_2;
    u16 temp_r1;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x46);
    if (!(temp_r1 & 1)) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0x46) = (u16) (temp_r1 & ~1);
    temp_r1_2                    = M2C_FIELD(arg0, s16 *, 0x22);
    M2C_FIELD(arg0, s16 *, 0x2C) = (s16) ((s32) (temp_r1_2 + ((u32) temp_r1_2 >> 0x1F)) >> 1);
    return 1;
}
