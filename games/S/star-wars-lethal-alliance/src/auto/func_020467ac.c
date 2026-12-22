#include "m2c.h"

void func_020467ac(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x15) * 4)), s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, u8 *, 0x15)                                        = (u8) (M2C_FIELD(arg0, u8 *, 0x15) + 1);
}
