#include "m2c.h"

void func_ov006_020d70cc(void *arg0, s32 arg1, s8 arg2) {
    void *temp_r0;
    void *temp_r3;

    temp_r3                        = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r3, s8 *, 0x1C) = arg2;
    M2C_FIELD(temp_r3, s8 *, 0x1A) = 1;
    temp_r0                        = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r0, s8 *, 0x1C) = arg2;
    M2C_FIELD(temp_r0, s8 *, 0x1A) = 1;
}
