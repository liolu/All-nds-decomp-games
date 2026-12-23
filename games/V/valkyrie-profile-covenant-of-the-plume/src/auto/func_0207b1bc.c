#include "engine.h"
#include "m2c.h"

void func_0207b1bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;
    s32 var_r3;

    M2C_FIELD(arg0, s32 *, 0x400) = arg1;
    M2C_FIELD(arg0, s32 *, 0x404) = arg2;
    M2C_FIELD(arg0, s32 *, 0x408) = arg3;
    var_r3                        = 0;
    var_r2                        = arg0;
    do {
        var_r3 += 1;
        M2C_FIELD(var_r2, s8 *, 0x1E) = 0;
        var_r2 += 0x20;
    } while (var_r3 < 0x20);
    M2C_FIELD(arg0, s32 *, 0x40C) = 0;
}
