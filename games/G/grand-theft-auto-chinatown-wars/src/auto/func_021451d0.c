/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u32 data_021713b4;

s32 func_021451d0(void) {
    u32 temp_r0;

    temp_r0       = (data_021713b4 * 0x41C64E6D) + 0x3039;
    data_021713b4 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
