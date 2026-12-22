#include "m2c.h"

void func_02035d6c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1DA0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1D9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D9C) | 1);
    }
}
