#include "m2c.h"

void func_02028268(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    M2C_FIELD(arg0, s16 *, 0x2A) = arg1;
    M2C_FIELD(arg0, s16 *, 0x28) = arg2;
    M2C_FIELD(arg0, s16 *, 0x26) = arg3;
    M2C_FIELD(arg0, s16 *, 0x40) = arg4;
    M2C_FIELD(arg0, s8 *, 0x44)  = 1;
}
