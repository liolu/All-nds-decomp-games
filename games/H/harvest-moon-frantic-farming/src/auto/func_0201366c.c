#include "m2c.h"

void func_0201366c(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, u16 *, 0)   = (u16) (M2C_FIELD(arg0, u16 *, 0) | 0x80);
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
}
