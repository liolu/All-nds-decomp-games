#include "m2c.h"

extern u32 data_020abc68;

s32 func_0207c8a4(void) {
    u32 temp_r0;

    temp_r0       = (data_020abc68 * 0x41C64E6D) + 0x3039;
    data_020abc68 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
