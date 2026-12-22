/* compiler: dsi/1.1 */
#include "m2c.h"

extern u32 data_020e1a3c;

s32 func_0201d378(void) {
    u32 temp_r0;

    temp_r0       = (data_020e1a3c * 0x41C64E6D) + 0x3039;
    data_020e1a3c = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
