#include "m2c.h"

void func_020a694c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80);
}
