#include "m2c.h"

s32 func_0202f17c(s32 arg0, u8 *arg1) {
    u8 temp_r0;

    temp_r0 = *arg1;
    if (temp_r0 == 0x40) {
        return 0;
    }
    if ((u32) temp_r0 >= 0xE0U) {
        return 2;
    }
    if (((u32) temp_r0 > 0x80U) && ((u32) temp_r0 < 0xA0U)) {
        return 2;
    }
    return 1;
}
