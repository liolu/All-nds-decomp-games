#include "m2c.h"

void func_0201bad8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (arg1 << 0xB);
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (arg2 << 0xE);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
}
