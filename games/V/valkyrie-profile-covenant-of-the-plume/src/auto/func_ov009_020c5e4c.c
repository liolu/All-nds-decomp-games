#include "m2c.h"

void func_ov009_020c5e4c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r1 < 0x2000) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0x2000;
    } else if (temp_r1 > 0x26000) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0x26000;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp_r1_2 > 0x1C000) {
        M2C_FIELD(arg0, s32 *, 0x98) = 0x1C000;
        return;
    }
    if (temp_r1_2 < 0x2000) {
        M2C_FIELD(arg0, s32 *, 0x98) = 0x2000;
    }
}
