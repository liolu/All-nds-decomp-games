/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206d2e8(void *arg0, s32 arg1) {
    u32 var_r3;
    void *var_r4;

    var_r3 = 0;
    var_r4 = arg0;
loop_1:
    if (((s32) M2C_FIELD(var_r4, s32 *, 8) > 0) && (M2C_FIELD(var_r4, s32 *, 0) == arg1)) {
        return arg0 + (0xC * var_r3);
    }
    var_r3 += 1;
    var_r4 += 0xC;
    if (var_r3 >= 0x80U) {
        return NULL;
    }
    goto loop_1;
}
