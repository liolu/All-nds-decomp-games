#include "m2c.h"

extern u32 data_020c8370;

s32 func_020ab214(void) {
    u32 temp_r0;

    temp_r0       = (data_020c8370 * 0x41C64E6D) + 0x3039;
    data_020c8370 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
