#include "m2c.h"

void func_0208fc08(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0xE4)                                  = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)                                  = arg3;
    M2C_FIELD((arg0 + (arg1 * 0x70) + (arg2 * 0x1C)), s8 *, 0x10) = 1;
}
