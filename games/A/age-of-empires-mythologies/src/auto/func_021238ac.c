/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u32 data_0215391c;

s32 func_021238ac(void) {
    u32 temp_r0;

    temp_r0       = (data_0215391c * 0x41C64E6D) + 0x3039;
    data_0215391c = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
