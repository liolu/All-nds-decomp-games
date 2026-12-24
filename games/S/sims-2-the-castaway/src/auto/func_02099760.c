#include "m2c.h"

void func_02099760(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_r1;
    u32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    temp_r2                      = M2C_FIELD(arg0, u32 *, 8) - arg2;
    M2C_FIELD(arg0, u32 *, 0x24) = temp_r2;
    temp_r1                      = M2C_FIELD(arg0, u32 *, 8);
    if (temp_r2 < (u32) (temp_r1 >> 1)) {
        M2C_FIELD(arg0, u32 *, 0x24) = (u32) (temp_r1 >> 1);
    }
}
