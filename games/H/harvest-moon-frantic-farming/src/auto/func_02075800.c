#include "m2c.h"

void func_02075800(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0)    = 0;
    M2C_FIELD(arg0, s16 *, 2)    = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s8 *, 0x37)  = 0;
    M2C_FIELD(arg0, s8 *, 0x39)  = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x28)  = 1;
    M2C_FIELD(arg0, s8 *, 0x29)  = 0;
}
