#include "m2c.h"

void func_02088690(void *arg0, f32 arg1) {
    f32 var_r4;

    var_r4 = arg1;
    if (var_r4 > 1.0f) {
        var_r4 = 1.0f;
    }
    if (var_r4 < 0.01f) {
        var_r4 = 0.01f;
    }
    M2C_FIELD(arg0, f32 *, 0x94) = var_r4;
}
