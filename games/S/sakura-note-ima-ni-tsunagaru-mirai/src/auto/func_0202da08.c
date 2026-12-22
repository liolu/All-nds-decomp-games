#include "m2c.h"

void func_0202da08(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        var_r1 = 2;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r1;
}
