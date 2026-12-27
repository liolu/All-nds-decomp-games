#include "m2c.h"

void func_ov002_021cdcdc(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x3C)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x328) = 1;
    M2C_FIELD(arg0, s8 *, 0x329) = 1;
}
