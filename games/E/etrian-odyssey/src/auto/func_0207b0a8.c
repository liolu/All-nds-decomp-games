#include "m2c.h"

extern void *data_020f0fb4;

s8 func_0207b0a8(void) {
    s32 temp_r0;

    if (data_020f0fb4 == NULL) {
        return -1;
    }
    temp_r0 = M2C_FIELD(data_020f0fb4, s32 *, 0x74);
    if (temp_r0 == 6) {
        return -1;
    }
    return M2C_FIELD((data_020f0fb4 + temp_r0), s8 *, 0x80);
}
