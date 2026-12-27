#include "m2c.h"

void func_020a7250(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD(arg0, s32 *, 0xE0);
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}
