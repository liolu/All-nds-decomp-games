#include "m2c.h"

void func_0205f218(void *arg0, s8 arg1, s16 arg2) {
    M2C_FIELD(arg0, s8 *, 0x76)  = arg1;
    M2C_FIELD(arg0, s16 *, 0x78) = arg2;
    M2C_FIELD(arg0, s8 *, 0x7C)  = 1;
}
