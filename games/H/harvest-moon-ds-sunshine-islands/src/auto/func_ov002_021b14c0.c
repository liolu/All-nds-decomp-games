#include "m2c.h"

void func_ov002_021b14c0(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s8 *, 0x20)  = arg2;
}
