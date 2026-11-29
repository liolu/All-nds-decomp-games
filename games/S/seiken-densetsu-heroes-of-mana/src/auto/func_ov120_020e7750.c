#include "m2c.h"

void func_ov120_020e7750(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 4;
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
