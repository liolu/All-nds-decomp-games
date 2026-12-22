/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u32 data_020b5a90;

s32 func_0200a1d0(void) {
    u32 temp_r0;

    temp_r0       = (data_020b5a90 * 0x41C64E6D) + 0x3039;
    data_020b5a90 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
