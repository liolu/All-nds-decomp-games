#include "m2c.h"

void func_ov002_020d6f8c(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(arg0, s8 *, 0xA2)  = arg2;
    M2C_FIELD(arg0, s8 *, 0xA3)  = 1;
}
