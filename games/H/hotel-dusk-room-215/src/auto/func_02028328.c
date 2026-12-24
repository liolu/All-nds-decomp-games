#include "m2c.h"

void func_02028328(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x28) = 0x1F;
    M2C_FIELD(arg0, s16 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s8 *, 0x44)  = 1;
}
