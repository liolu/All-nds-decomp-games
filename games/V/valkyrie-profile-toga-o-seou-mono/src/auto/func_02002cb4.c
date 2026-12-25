/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02002cb4(void) {
    s32 temp_r0;
    u16 temp_r1;
    temp_r0 = (*((s32 *) (((s8 *) ((void *) 0x04001000)) + 0))) & 7;
    temp_r1 = *((u16 *) (((s8 *) ((void *) 0x04001000)) + 0xE));
    if ((temp_r0 < 3) || ((temp_r0 < 6) && (!(temp_r1 & 0x80)))) {
        return ((((u32) (temp_r1 & 0x3C)) >> 2) << 0xE) + 0x06200000;
    }
    return 0;
}
