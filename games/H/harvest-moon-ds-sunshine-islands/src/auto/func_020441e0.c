#include "m2c.h"

extern void *data_020f57c0;

s32 func_020441e0(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_020f57c0, s32 *, 0x44);
    if ((temp_r0 >= 0xC) && (temp_r0 != 0x43)) {
        return 1;
    }
    return 0;
}
