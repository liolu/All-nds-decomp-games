#include "m2c.h"

void func_02007edc(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (arg1 != 0) {
        var_r1 = temp_r1 | 1;
    } else {
        var_r1 = temp_r1 & ~1;
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r1;
}
