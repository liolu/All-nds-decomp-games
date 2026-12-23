#include "m2c.h"

u32 func_020012fc();                        /* extern */

s32 func_ov006_020ca808(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_r0;

    temp_r0 = func_020012fc((arg1 - arg3) << 0xC, (arg0 - arg2) << 0xC);
    if (temp_r0 < 0x2000U) {
        return 2;
    }
    if (temp_r0 < 0x6000U) {
        return 1;
    }
    if (temp_r0 < 0xA000U) {
        return 4;
    }
    if (temp_r0 <= 0xE000U) {
        return 3;
    }
    return 2;
}
