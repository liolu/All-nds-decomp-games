#include "m2c.h"

void func_0209ac60(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    } else {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}
