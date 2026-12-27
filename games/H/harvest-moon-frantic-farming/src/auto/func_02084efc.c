#include "m2c.h"

s32 func_02084efc(void *arg0) {
    s32 temp_r1;
    s32 temp_r3;

    temp_r1 = *M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 4)), s32 **, 0x3E8);
loop_1:
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    temp_r3                   = M2C_FIELD(arg0, s32 *, 4) + 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r3;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) <= temp_r3) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 8) < (s32) M2C_FIELD(arg0, s32 *, 0xC)) &&
        (*M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 4)), s32 **, 0x3E8) == 0)) {
        goto loop_1;
    }
    return temp_r1;
}
