#include "m2c.h"

extern s32 data_02164f84;

void func_0200b2c0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((data_02164f84 + (arg0 * 4)), s32 *, 0x14) = arg1;
    M2C_FIELD((data_02164f84 + (arg0 * 4)), s32 *, 0x24) = arg2;
}
