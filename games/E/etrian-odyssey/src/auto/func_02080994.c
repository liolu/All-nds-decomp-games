#include "m2c.h"

void func_02080994(void *arg0) {
    s32 temp_r1;
    s32 temp_r3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r1 != 0) && (temp_r1 != 2)) {
        return;
    }
    temp_r3                   = M2C_FIELD(arg0, s32 *, 0) + 1;
    M2C_FIELD(arg0, s32 *, 0) = temp_r3;
    if (temp_r3 >= 4) {
        M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        M2C_FIELD(arg0, s32 *, 0)    = 0;
        M2C_FIELD(arg0, s16 *, 0x12) = 0;
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 2) {
        M2C_FIELD(arg0, s16 *, 0x10) = (s16) (temp_r3 * -0x1A);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) (-0x68 - (temp_r3 * -0x1A));
}
