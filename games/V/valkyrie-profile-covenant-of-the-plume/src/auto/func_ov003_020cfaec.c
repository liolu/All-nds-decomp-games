#include "m2c.h"

void func_ov003_020cfaec(void *arg0, s32 arg1) {
    void *temp_r2;

    if (arg1 == M2C_FIELD(arg0, s32 *, 0x44)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x44)    = arg1;
    temp_r2                         = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_r2, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_r2, s8 *, 0x1A)  = 1;
}
