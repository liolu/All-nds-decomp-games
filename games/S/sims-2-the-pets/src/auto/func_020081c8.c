/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020081c8(void *arg0) {
    u32 temp_r0;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x190) > 0x32000) &&
        ((temp_r0 = (u32) (M2C_FIELD(arg0, u16 *, 0x196) << 8) >> 0x10, (temp_r0 > 0xF5U)) || (temp_r0 < 0xAU))) {
        return 1;
    }
    return 0;
}
