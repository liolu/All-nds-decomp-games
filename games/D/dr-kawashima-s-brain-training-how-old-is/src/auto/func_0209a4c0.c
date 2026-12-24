#include "m2c.h"

void func_0209a4c0(void *arg0, u32 arg1) {
    M2C_FIELD(arg0, u32 *, 0x14) = arg1;
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) (arg1 >> 3);
    M2C_FIELD(arg0, s8 *, 0x10)  = (s8) (1 << (arg1 & 7));
}
