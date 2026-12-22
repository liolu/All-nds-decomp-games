#include "m2c.h"

void func_0205f64c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r1 <= 0) {
        var_r1 = -1;
    }
    M2C_FIELD(arg0, s16 *, 0x4A0) = (s16) var_r1;
    if (var_r2 <= 0) {
        var_r2 = -1;
    }
    M2C_FIELD(arg0, s16 *, 0x4A2) = (s16) var_r2;
}
