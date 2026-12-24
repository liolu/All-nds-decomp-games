#include "m2c.h"

void func_0200d54c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x24)  = (u8) (M2C_FIELD(arg0, u8 *, 0x24) & ~1);
}
