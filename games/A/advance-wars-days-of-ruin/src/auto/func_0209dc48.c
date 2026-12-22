#include "m2c.h"

extern void *data_02101e84;

s32 func_0209dc48(void) {
    u16 temp_r0;
    u16 temp_r0_2;

    temp_r0 = M2C_FIELD(data_02101e84, u16 *, 0);
    if (temp_r0 & 1) {
        return 0x10;
    }
    if (temp_r0 & 2) {
        return 0x20;
    }
    if (temp_r0 & 8) {
        return 0x400;
    }
    temp_r0_2 = M2C_FIELD(data_02101e84, u16 *, 6);
    if ((temp_r0_2 & 1) && (temp_r0_2 & 0x80)) {
        return 0x10;
    }
    return 0;
}
