#include "m2c.h"

void func_020364d8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x1E) = arg1;
    M2C_FIELD(arg0, u16 *, 0x20) = (u16) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 4)), u16 *, 6);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 4)), u16 *, 4) << 0xC);
    M2C_FIELD(arg0, s8 *, 0x34)  = 1;
}
