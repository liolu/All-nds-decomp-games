#include "m2c.h"

void func_020c1b28(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 8)  = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}
