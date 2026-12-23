#include "m2c.h"

void func_ov003_020d05f8(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    M2C_FIELD(arg0, s8 *, 0x18)  = 5;
    M2C_FIELD(arg0, s16 *, 0x10) = arg1;
    M2C_FIELD(arg0, s16 *, 0x12) = arg2;
    M2C_FIELD(arg0, s16 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0x1000;
    M2C_FIELD(arg0, s8 *, 0x24)  = (s8) arg4;
    M2C_FIELD(arg0, s8 *, 0x19)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1A)  = 1;
}
