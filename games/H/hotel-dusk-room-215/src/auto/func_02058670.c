#include "m2c.h"

void func_02058670(void *arg0, s32 arg1) {
    s32 temp_r2;

    if (arg1 == M2C_FIELD(arg0, s32 *, 0x11C)) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x120);
        if (temp_r2 < 8) {
            M2C_FIELD(arg0, s32 *, 0x120) = (s32) (temp_r2 + 1);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x120) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x118) == arg1) {
        M2C_FIELD(arg0, s32 *, 0x120) = 0;
    }
}
