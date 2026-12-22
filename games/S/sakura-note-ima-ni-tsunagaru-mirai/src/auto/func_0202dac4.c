#include "m2c.h"

void func_0202dac4(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        var_r1 = 4;
    } else {
        var_r1 = 5;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r1;
}
