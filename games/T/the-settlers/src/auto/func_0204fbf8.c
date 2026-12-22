#include "m2c.h"

void func_0204fbf8(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                       = (arg1 * M2C_FIELD(arg0, s32 *, 0x10)) + M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r2, u8 *, 0xF) = (u8) (M2C_FIELD(temp_r2, u8 *, 0xF) | 2);
}
