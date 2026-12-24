#include "m2c.h"

void func_02017184(void *arg0, s16 arg1) {
    s16 temp_r2;

    M2C_FIELD(arg0, s16 *, 0xE) = arg1;
    temp_r2                     = M2C_FIELD(arg0, s16 *, 0xE);
    if ((s32) M2C_FIELD(arg0, s16 *, 0xC) > (s32) temp_r2) {
        M2C_FIELD(arg0, s16 *, 0xC) = temp_r2;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
