/* compiler: dsi/1.1 */
#include "m2c.h"

extern u32 data_0206cd04;

s32 func_02013b44(void) {
    u32 temp_r0;

    temp_r0       = (data_0206cd04 * 0x41C64E6D) + 0x3039;
    data_0206cd04 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
