#include "m2c.h"

void func_020ad7d8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) ((M2C_FIELD(arg0, u8 *, 0x14) & ~1) | (arg1 & 1));
}
