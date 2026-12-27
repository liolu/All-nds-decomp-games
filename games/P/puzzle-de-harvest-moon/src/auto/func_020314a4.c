#include "m2c.h"

void func_020314a4(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x22) * 2)), s16 *, 8)    = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x22) * 2)), s16 *, 0x10) = arg2;
    M2C_FIELD(arg0, u8 *, 0x22)                                        = (u8) (M2C_FIELD(arg0, u8 *, 0x22) + 1);
}
