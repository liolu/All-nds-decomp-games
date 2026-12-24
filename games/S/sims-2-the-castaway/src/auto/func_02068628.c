#include "m2c.h"

void func_02068628(void *arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        var_r1 = 0x1F;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x130) = var_r1;
}
