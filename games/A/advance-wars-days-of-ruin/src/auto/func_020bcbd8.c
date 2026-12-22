#include "m2c.h"

extern void *data_02101e84;

s32 func_020bcbd8(void) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(data_02101e84, u16 *, 2);
    if (temp_r0 & 0x90) {
        return 8;
    }
    if (temp_r0 & 0x60) {
        return 4;
    }
    return 0;
}
