#include "m2c.h"

void func_02004d14(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x178) = arg1;
    M2C_FIELD(arg0, s32 *, 0x17C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x180) = arg3;
}
