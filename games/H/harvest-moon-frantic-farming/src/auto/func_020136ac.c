#include "m2c.h"

void func_020136ac(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, u16 *, 0)   = (u16) (M2C_FIELD(arg0, u16 *, 0) | 0x100);
    M2C_FIELD(arg0, s16 *, 0xC) = arg1;
}
