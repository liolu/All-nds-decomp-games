#include "m2c.h"

void func_02037f7c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)   = (s32) (arg0 + 4);
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, void **, 8) = arg0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 *, 0x10) = 0xFF;
}
