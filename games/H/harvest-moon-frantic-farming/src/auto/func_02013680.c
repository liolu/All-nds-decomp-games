#include "m2c.h"

void func_02013680(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, u16 *, 0)  = (u16) (M2C_FIELD(arg0, u16 *, 0) | 0x400);
    M2C_FIELD(arg0, s8 *, 0xF) = arg1;
}
