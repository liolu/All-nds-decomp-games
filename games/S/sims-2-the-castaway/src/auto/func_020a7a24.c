#include "m2c.h"

void func_020a7a24(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x12) = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10);
}
