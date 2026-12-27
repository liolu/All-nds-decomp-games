#include "m2c.h"

void func_02013694(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, u16 *, 0)   = (u16) (M2C_FIELD(arg0, u16 *, 0) | 0x200);
    M2C_FIELD(arg0, s8 *, 0xE)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x10) = arg2;
}
