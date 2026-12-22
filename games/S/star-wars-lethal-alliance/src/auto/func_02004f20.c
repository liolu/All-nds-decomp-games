#include "m2c.h"

void func_02004f20(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(((arg2 * 0x1C) + M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 4)), s32 *, 4) = arg1;
}
