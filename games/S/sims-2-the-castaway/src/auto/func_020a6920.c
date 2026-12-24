#include "m2c.h"

void func_020a6920(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x40);
}
