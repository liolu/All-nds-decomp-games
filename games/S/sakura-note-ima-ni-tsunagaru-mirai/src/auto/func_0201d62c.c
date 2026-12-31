#include "m2c.h"

void func_0201d62c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r1_2;

    if (arg1 != 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x24) | 1;
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x24) & ~1;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r1;
    if (arg2 != 0) {
        var_r1_2 = M2C_FIELD(arg0, s32 *, 0x24) | 2;
    } else {
        var_r1_2 = M2C_FIELD(arg0, s32 *, 0x24) & ~2;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r1_2;
}
