#include "m2c.h"

void func_0207899c(void *arg0) {
    s32 temp_r2;

    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x68);
    M2C_FIELD(arg0, s32 *, 0x41C) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x420) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x424) = 2;
    M2C_FIELD(arg0, s32 *, 0x42C) = -1;
    M2C_FIELD(arg0, s32 *, 0x430) = -1;
    M2C_FIELD(arg0, s32 *, 0x434) = 0;
    M2C_FIELD(arg0, s32 *, 0x438) = 0;
}
