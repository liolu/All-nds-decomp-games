#include "m2c.h"

void func_0203c1dc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x42C) = 0;
        M2C_FIELD(arg0, s32 *, 0x474) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x42C) = 1;
    M2C_FIELD(arg0, s32 *, 0x474) = 0;
}
