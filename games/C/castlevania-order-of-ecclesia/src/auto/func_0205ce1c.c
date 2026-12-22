#include "m2c.h"

void func_0205ce1c(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (!(M2C_FIELD(arg0, s32 *, 0x74) & 0x80)) {
        var_r1 = 0 - var_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r1;
}
