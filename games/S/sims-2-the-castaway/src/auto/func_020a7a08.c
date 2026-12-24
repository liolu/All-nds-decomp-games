#include "m2c.h"

void func_020a7a08(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) (M2C_FIELD(arg0, s32 *, 4) | 8);
}
