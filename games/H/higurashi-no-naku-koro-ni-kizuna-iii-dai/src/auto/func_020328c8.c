#include "m2c.h"

void func_020328c8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x3C)  = (u8) (M2C_FIELD(arg0, u8 *, 0x3C) & ~1);
    M2C_FIELD(arg0, s8 *, 0x11)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x12)  = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
}
