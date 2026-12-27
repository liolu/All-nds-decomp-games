#include "m2c.h"

void func_020a391c(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, s32 *, 0x5F0) = arg1;
    M2C_FIELD(arg0, s8 *, 0x5F4)  = arg2;
}
