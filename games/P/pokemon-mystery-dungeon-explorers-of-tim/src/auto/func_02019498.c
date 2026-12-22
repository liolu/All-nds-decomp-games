#include "m2c.h"

void func_02019498(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0xD;
    M2C_FIELD(arg0, s8 *, 0x9D)  = 1;
}
