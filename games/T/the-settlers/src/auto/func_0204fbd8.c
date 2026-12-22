#include "m2c.h"

void func_0204fbd8(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                         = (arg1 * M2C_FIELD(arg0, s32 *, 0x10)) + M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r2, s8 *, 0xF)   = 1;
    M2C_FIELD(temp_r2, s16 *, 0x10) = 0;
}
