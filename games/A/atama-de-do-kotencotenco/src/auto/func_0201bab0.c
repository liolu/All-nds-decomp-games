#include "m2c.h"

void func_0201bab0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (arg1 << 0xB);
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (arg2 << 0xE);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}
