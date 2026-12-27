#include "m2c.h"

u32 func_020319c4();                          /* extern */

s32 func_020add4c(void *arg0) {
    s8 temp_r0;
    s8 temp_r0_2;

    if ((u32) M2C_FIELD(arg0, u8 *, 1) > 1U) {
        return 0;
    }
    if (func_020319c4(arg0 + 0xC) > 0xCU) {
        return 0;
    }
    if (func_020319c4(arg0 + 0x19) > 0xCU) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s8 *, 3);
    if (((s32) temp_r0 < 0) || ((s32) temp_r0 > 3)) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s8 *, 4);
    if (((s32) temp_r0_2 < 0) || ((s32) temp_r0_2 >= 0x1E)) {
        return 0;
    }
    return 1;
}
