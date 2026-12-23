/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u32 data_020fc0b8;

s32 func_020bd66c(void) {
    u32 temp_r0;

    temp_r0       = (data_020fc0b8 * 0x41C64E6D) + 0x3039;
    data_020fc0b8 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
