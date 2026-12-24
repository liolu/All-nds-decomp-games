#include "m2c.h"

void func_0208b93c(void *arg0, u32 arg1, u32 arg2) {
    u32 var_r1;
    u32 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return;
    }
    if (var_r1 < 0x10U) {
        var_r1 = 0x10;
    }
    if (var_r1 > 0x100U) {
        var_r1 = 0x100;
    }
    if (var_r2 < 0x400U) {
        var_r2 = 0x400;
    }
    if (var_r2 > 0x8000U) {
        var_r2 = 0x8000;
    }
    M2C_FIELD(arg0, u32 *, 0x14) = var_r1;
    M2C_FIELD(arg0, u32 *, 0x10) = (u32) ((u32) (var_r2 + 3) >> 2);
}
