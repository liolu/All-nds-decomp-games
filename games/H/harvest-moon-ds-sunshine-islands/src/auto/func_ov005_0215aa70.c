#include "m2c.h"

void func_ov005_0215aa70(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_lr;

    temp_lr = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_lr == -1) {
        return;
    }
    M2C_FIELD(M2C_FIELD((arg0 + (temp_lr * 4)), void **, 0x58), s32 *, 0x74)                       = arg1;
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x258) * 4)), void **, 0x58), s32 *, 0x78) = arg2;
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x258) * 4)), void **, 0x58), s32 *, 0x7C) = arg3;
}
