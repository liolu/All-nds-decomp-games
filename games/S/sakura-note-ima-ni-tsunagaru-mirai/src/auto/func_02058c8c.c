#include "m2c.h"

void func_02058c8c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1E0) = 1;
    M2C_FIELD(arg0, s32 *, 0x1E8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x204) = arg2;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
}
