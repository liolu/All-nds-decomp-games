#include "m2c.h"

void func_02084e70(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r2;

    M2C_FIELD(arg0, void **, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s8 *, 0xA);
    M2C_FIELD(arg0, s32 *, 4)   = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    if (*M2C_FIELD((M2C_FIELD(arg0, void **, 0) + (M2C_FIELD(arg0, s32 *, 4) * 4)), s32 **, 0x3E8) != 0) {
        return;
    }
loop_3:
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    temp_r2                   = M2C_FIELD(arg0, s32 *, 4) + 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r2;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) <= temp_r2) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 8) >= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return;
    }
    if (*M2C_FIELD((M2C_FIELD(arg0, void **, 0) + (M2C_FIELD(arg0, s32 *, 4) * 4)), s32 **, 0x3E8) != 0) {
        return;
    }
    goto loop_3;
}
