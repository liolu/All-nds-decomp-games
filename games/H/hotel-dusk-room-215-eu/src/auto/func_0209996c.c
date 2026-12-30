#include "m2c.h"

void func_0209996c(s32 arg0, s32 arg1, s8 arg2) {
    if (arg1 < 0 || arg1 >= 0x12) {
        return;
    }
    M2C_FIELD(arg0 + arg1, s8 *, 0xF5) = arg2;
}
