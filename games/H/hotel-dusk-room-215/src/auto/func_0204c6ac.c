#include "m2c.h"

void func_0204c6ac(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                           = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r0, s32 *, 0x1034) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x103C) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x1044) = 0;
}
