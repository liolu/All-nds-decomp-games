#include "m2c.h"

void func_02012cc0(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + arg1), s8 *, 0x30) = 0;
    M2C_FIELD(arg0, u8 *, 0x40)          = (u8) (M2C_FIELD(arg0, u8 *, 0x40) - 1);
}
