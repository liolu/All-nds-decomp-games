#include "m2c.h"

void func_0202126c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *var_r0;

    var_r0 = arg0;
    if (var_r0 != NULL) {
        var_r0 += 4;
    }
    M2C_FIELD(var_r0, s32 *, 0)   = arg1;
    M2C_FIELD(var_r0, s32 *, 4)   = arg2;
    M2C_FIELD(var_r0, s32 *, 8)   = arg3;
    M2C_FIELD(var_r0, s32 *, 0xC) = arg4;
}
