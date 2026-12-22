#include "m2c.h"

void func_02059698(void *arg0, s16 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x270) = -1;
    M2C_FIELD(arg0, s32 *, 0x274) = -1;
    M2C_FIELD(arg0, s16 *, 0x26C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x278) = arg2;
}
