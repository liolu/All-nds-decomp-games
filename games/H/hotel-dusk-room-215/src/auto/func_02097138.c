#include "m2c.h"

void func_02097138(void *arg0, s32 arg1) {
    s16 var_r1;

    if (arg1 == 2) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x2E) = var_r1;
}
