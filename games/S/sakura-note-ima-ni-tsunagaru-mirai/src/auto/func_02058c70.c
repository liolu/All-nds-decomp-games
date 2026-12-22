#include "m2c.h"

void func_02058c70(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1E0) = 1;
    M2C_FIELD(arg0, s32 *, 0x1E4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1FC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
}
