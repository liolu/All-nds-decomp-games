#include "m2c.h"

void func_02013c40(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
        return;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x54) <= 0xB4U) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x58)          = 1U;
    M2C_FIELD(arg0, u32 *, 0x54)         = 0U;
    M2C_FIELD((arg0 + arg1), s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x32)          = 1;
    M2C_FIELD(arg0, s8 *, 0x38)          = arg1;
}
