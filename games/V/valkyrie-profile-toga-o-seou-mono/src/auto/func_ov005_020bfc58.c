#include "m2c.h"

void func_ov005_020bfc58(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x30);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0x30) = 3;
        M2C_FIELD(temp_r2, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x5D)  = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x598) = 0;
}
