#include "m2c.h"

void func_02064878(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                      = arg1 << 0x10;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r1;
    M2C_FIELD(arg0, s16 *, 0x50) = 0;
    M2C_FIELD(arg0, u16 *, 8)    = (u16) (M2C_FIELD(arg0, u16 *, 8) | 0x40);
}
