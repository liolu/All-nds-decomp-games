#include "m2c.h"

void func_0207c67c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x708) != 1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x70C) = (s32) (M2C_FIELD(arg0, s32 *, 0x70C) + 1);
    M2C_FIELD(arg0, s32 *, 0x738) = (s32) (M2C_FIELD(arg0, s32 *, 0x738) + 1);
    M2C_FIELD(arg0, s32 *, 0x834) = 1;
}
