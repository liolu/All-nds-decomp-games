/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206d2c8(void *arg0) {
    u32 var_r2;
    void *var_r3;

    var_r2 = 0;
    var_r3 = arg0;
loop_1:
    if (M2C_FIELD(var_r3, s32 *, 8) == 0) {
        return arg0 + (0xC * var_r2);
    }
    var_r2 += 1;
    var_r3 += 0xC;
    if (var_r2 >= 0x80U) {
        return NULL;
    }
    goto loop_1;
}
