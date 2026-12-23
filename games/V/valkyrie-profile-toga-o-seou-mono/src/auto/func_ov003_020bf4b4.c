#include "m2c.h"

void func_ov003_020bf4b4(void *arg0, s32 arg1, s8 arg2) {
    void *temp_r1;

    temp_r1                        = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, s8 *, 0x1C) = arg2;
    M2C_FIELD(temp_r1, s8 *, 0x1A) = 1;
}
