#include "m2c.h"

void func_ov003_020cdcc4(void *arg0, s32 arg1, s8 arg2) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;

    temp_r1                          = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, s8 *, 0x1C)   = arg2;
    M2C_FIELD(temp_r1, s8 *, 0x1A)   = 1;
    temp_r1_2                        = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r1_2, s8 *, 0x1C) = arg2;
    M2C_FIELD(temp_r1_2, s8 *, 0x1A) = 1;
    temp_r0                          = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r0, s8 *, 0x1C)   = arg2;
    M2C_FIELD(temp_r0, s8 *, 0x1A)   = 1;
}
