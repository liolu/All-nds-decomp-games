#include "m2c.h"

extern void *data_020f9f84;

s8 func_020c1104(void) {
    s8 var_r0;
    void *var_r2;

    var_r0 = 0;
    var_r2 = data_020f9f84;
loop_1:
    if (M2C_FIELD(var_r2, s8 *, 4) == 1) {
        return var_r0;
    }
    var_r0 += 1;
    var_r2 += 1;
    if ((s32) var_r0 >= 4) {
        return -1;
    }
    goto loop_1;
}
