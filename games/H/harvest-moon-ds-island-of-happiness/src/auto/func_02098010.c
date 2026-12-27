#include "m2c.h"

void func_02098010(void *arg0, s16 arg1, s16 arg2, s8 arg3, u8 arg4) {
    M2C_FIELD(arg0, s16 *, 6)  = arg1;
    M2C_FIELD(arg0, s16 *, 8)  = arg2;
    M2C_FIELD(arg0, s8 *, 0xA) = arg3;
    M2C_FIELD(arg0, u8 *, 0xB) = arg4;
}
