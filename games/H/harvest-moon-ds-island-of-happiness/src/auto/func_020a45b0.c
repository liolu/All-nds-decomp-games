#include "m2c.h"

s32 func_020a45b0(void *arg0) {
    s32 temp_r3;

    temp_r3 = ((u16) M2C_FIELD(arg0, u16 *, 0x24) >> 0x1F) + (M2C_FIELD(arg0, u16 *, 0x24) / 10);
    if (temp_r3 <= 0xC8) {
        return 3;
    }
    if ((temp_r3 > 0xC8) && (temp_r3 <= 0x190)) {
        return 4;
    }
    if ((temp_r3 > 0x190) && (temp_r3 <= 0x258)) {
        return 5;
    }
    if ((temp_r3 > 0x258) && (temp_r3 <= 0x320)) {
        return 6;
    }
    return 7;
}
