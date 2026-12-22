#include "m2c.h"

void func_02037458(void *arg0, u16 arg1) {
    u16 temp_r3;

    M2C_FIELD(arg0, s16 *, 2) = (s16) (arg1 & (arg1 ^ M2C_FIELD(arg0, u16 *, 0)));
    temp_r3                   = M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(arg0, s16 *, 4) = (s16) (temp_r3 & (arg1 ^ temp_r3));
    M2C_FIELD(arg0, u16 *, 0) = arg1;
}
