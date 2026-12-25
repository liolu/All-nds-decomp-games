/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0200a204();
s32 func_0204f0cc(void *arg0) {
    s32 var_r0;
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u8 *, 0x4C) << 0x1F) >> 0x1F;
    if (temp_r1 == 0) {
        return 0;
    }
    if (func_0200a204(arg0, temp_r1) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x4C)  = (u8) (M2C_FIELD(arg0, u8 *, 0x4C) & ~1);
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    return 1;
}
