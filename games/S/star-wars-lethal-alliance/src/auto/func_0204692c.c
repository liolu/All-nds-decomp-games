#include "m2c.h"

void func_0204692c(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                   = arg1 - 1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (~temp_r1 & (M2C_FIELD(arg0, s32 *, 8) + temp_r1));
}
