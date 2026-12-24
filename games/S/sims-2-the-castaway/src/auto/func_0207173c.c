#include "m2c.h"

void func_0207173c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;
    s32 var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x48);
    if (arg2 != 0) {
        var_r1 = temp_r2 | arg1;
    } else {
        var_r1 = temp_r2 & ~arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = var_r1;
}
