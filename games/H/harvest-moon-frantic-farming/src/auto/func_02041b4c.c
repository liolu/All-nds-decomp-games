#include "m2c.h"

void func_02041b4c(void *arg0, s8 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x24)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
}
