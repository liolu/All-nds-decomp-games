#include "m2c.h"

void func_02046988(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;

    if (M2C_FIELD(arg0, s32 *, 0xD8) & 4) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xDC) & 0x1000) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r2 > 0x800) {
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x4C) + 0x18;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r1;
        if (temp_r1 > 0x2D0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x2D0;
        }
    } else if ((temp_r2 > -0x1800) && !(M2C_FIELD(arg0, s32 *, 0xD0) & 0xC0)) {
        temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x4C) - 0x28;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r1_2;
        if (temp_r1_2 < 0xB4) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xB4;
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0x2D0;
    }
}
