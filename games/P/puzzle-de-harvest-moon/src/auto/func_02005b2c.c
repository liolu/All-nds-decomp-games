#include "m2c.h"

void func_02005b2c(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0x20) = arg1;
    M2C_FIELD(arg0, s16 *, 0x22) = arg2;
    M2C_FIELD(arg0, s8 *, 0x31)  = 1;
}
