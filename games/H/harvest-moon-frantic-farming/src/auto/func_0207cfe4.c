#include "m2c.h"

s32 func_0207cfe4(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (arg1 * 0xA0) + M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(temp_r0, s16 *, 0x9A) == M2C_FIELD(temp_r0, s16 *, 0x98)) {
        return 1;
    }
    return 0;
}
