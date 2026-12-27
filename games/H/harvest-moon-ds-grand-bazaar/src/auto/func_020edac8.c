#include "m2c.h"

extern s32 data_0227e3c8;

void func_020edac8(s32 arg0, s8 arg1) {
    M2C_FIELD((data_0227e3c8 + (arg0 << 6)), s8 *, 0x38) = arg1;
}
