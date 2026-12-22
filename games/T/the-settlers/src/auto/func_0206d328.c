#include "m2c.h"

void func_0206d328(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    void *temp_r0;

    temp_r0                         = arg0 + (arg1 * 2);
    M2C_FIELD(temp_r0, s16 *, 6)    = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x12) = arg3;
}
