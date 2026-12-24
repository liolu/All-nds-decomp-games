#include "m2c.h"

void func_0204f9b0(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < arg2) {
        M2C_FIELD(arg0, s32 *, 0x60) = arg1;
        M2C_FIELD(arg0, s32 *, 0x64) = arg2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
    M2C_FIELD(arg0, s32 *, 0x64) = arg1;
}
