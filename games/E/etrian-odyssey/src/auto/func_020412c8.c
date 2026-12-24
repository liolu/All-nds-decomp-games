#include "m2c.h"

void func_020412c8(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, u32 *, 0) + 1);
    temp_r2                   = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != 0) {
        return;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0) > 5U) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r2 + 1);
    }
}
