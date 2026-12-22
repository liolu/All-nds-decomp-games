/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u32 data_020f6034;

s32 func_020b3698(void) {
    u32 temp_r0;

    temp_r0       = (data_020f6034 * 0x41C64E6D) + 0x3039;
    data_020f6034 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
