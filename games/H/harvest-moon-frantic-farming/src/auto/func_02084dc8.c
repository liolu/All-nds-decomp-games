#include "m2c.h"

void func_02084dc8(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r2;

    M2C_FIELD(arg0, void **, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg1, s8 *, 0xA);
    M2C_FIELD(arg0, s32 *, 4)   = arg2;
    if (*M2C_FIELD((M2C_FIELD(arg0, void **, 0) + (arg2 * 4)), s32 **, 0x324) != 0) {
        return;
    }
loop_2:
    temp_r2                   = M2C_FIELD(arg0, s32 *, 4) + 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r2;
    if (temp_r2 >= (s32) M2C_FIELD(arg0, s32 *, 8)) {
        return;
    }
    if (*M2C_FIELD((M2C_FIELD(arg0, void **, 0) + (temp_r2 * 4)), s32 **, 0x324) != 0) {
        return;
    }
    goto loop_2;
}
