#include "m2c.h"

void func_0205ad78(s32 arg0, void *arg1, void *arg2) {
    s32 var_r0;

    if (M2C_FIELD(arg2, s32 *, 0x24) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 4;
    }
    M2C_FIELD(arg1, s32 *, 0)    = var_r0;
    M2C_FIELD(arg1, u16 *, 4)    = (u16) M2C_FIELD(arg2, u16 *, 0x10);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(arg2, s32 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) M2C_FIELD(arg2, s32 *, 0x18);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) M2C_FIELD(arg2, s32 *, 0x20);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) M2C_FIELD(arg2, s16 *, 0x40);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg2, s16 *, 0x42);
}
