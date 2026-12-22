#include "m2c.h"

void func_02034770(void *arg0) {
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0) = 0;
        var_r2 += 1;
        M2C_FIELD(var_r0, s32 *, 4) = 0;
        var_r0 += 0x24;
    } while (var_r2 < 0x40);
}
