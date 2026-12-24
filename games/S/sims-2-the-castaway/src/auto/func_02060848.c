#include "m2c.h"

void func_02060848(void *arg0, s32 arg1) {
    s32 temp_r2;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 8)) {
        return;
    }
    temp_r2                      = (arg1 * 0xA) + M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_r2, s16 *, 6) = (s16) (M2C_FIELD(temp_r2, s16 *, 6) - 1);
}
