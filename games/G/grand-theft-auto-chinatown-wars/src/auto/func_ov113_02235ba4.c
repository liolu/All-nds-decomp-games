/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov113_02235ba4(void *arg0) {
    u32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
    do {
        var_r3 += 1;
        M2C_FIELD(var_r0, s16 *, 0x69C) = 0;
        var_r0 += 2;
    } while (var_r3 < 0x28U);
}
