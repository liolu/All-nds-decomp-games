#include "m2c.h"

s32 func_02047b44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (M2C_FIELD(arg0, s32 *, 0xDC) & ~0x80000);
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) ((M2C_FIELD(arg0, s32 *, 0xD0) & ~0xBC000) | 0x20000000);
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s8 *, 0xE)   = 0;
    M2C_FIELD(arg0, s8 *, 0xF)   = 0;
    return 1;
}
