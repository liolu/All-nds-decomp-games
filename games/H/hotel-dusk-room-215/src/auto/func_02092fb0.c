#include "m2c.h"

void func_02092fb0(void *arg0, f32 arg1) {
    f32 var_r4;

    var_r4 = arg1;
    if (var_r4 < 0.0f) {
        var_r4 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x338) = var_r4;
    M2C_FIELD(arg0, s16 *, 0x33C) = 0;
}
