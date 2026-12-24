#include "m2c.h"

s32 func_0205fb94(s32 *arg0, u32 arg1) {
    s32 temp_r0;
    u32 temp_r3;

    if (arg1 == 0) {
        return 0;
    }
    temp_r3 = arg1 >> 0x18;
    if (temp_r3 < 0x100U) {
        temp_r0 = (temp_r3 * 0x4C) + *arg0;
        if (M2C_FIELD(temp_r0, s32 *, 0x2C) == arg1) {
            return temp_r0;
        }
    }
    return 0;
}
