#include "m2c.h"

void func_02010f9c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA08) = arg1;
    M2C_FIELD(arg0, s8 *, 0xA0D)  = 1;
}
