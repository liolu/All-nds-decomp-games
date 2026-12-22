#include "m2c.h"

void func_0209a984(void *arg0) {
    u16 temp_r2;

    temp_r2                   = M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, u16 *, 4) * 8)), u16 *, 4);
    M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 0) ^ temp_r2);
    M2C_FIELD(arg0, u16 *, 0) = temp_r2;
}
