#include "m2c.h"

void func_0202ae74(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, s8 *, 0xD4) = 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC0) <= 0) {
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        return;
    }
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0xBC) + 1;
    M2C_FIELD(arg0, s32 *, 0xBC) = temp_r2;
    if (temp_r2 >= (s32) M2C_FIELD(arg0, s32 *, 0xC0)) {
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    }
}
