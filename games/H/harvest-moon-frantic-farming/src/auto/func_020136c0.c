#include "m2c.h"

void func_020136c0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, u16 *, 0)   = (u16) (M2C_FIELD(arg0, u16 *, 0) | 0x2000);
    M2C_FIELD(arg0, s8 *, 0x13) = arg1;
}
