#include "m2c.h"

void func_0202a50c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xD4) = 1;
    if (var_r1 >= arg2) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0xC0) - 1;
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = var_r1;
}
