#include "m2c.h"

extern u32 data_02037f14;

s32 func_02025fe4(void) {
    u32 temp_r0;

    temp_r0       = (data_02037f14 * 0x41C64E6D) + 0x3039;
    data_02037f14 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
