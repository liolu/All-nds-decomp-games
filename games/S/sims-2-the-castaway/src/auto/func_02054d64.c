#include "m2c.h"

void *func_02054d64(s32 arg0, s32 arg1) {
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0 + 4;
    var_r3 = 0;
loop_1:
    if ((M2C_FIELD(var_r0, s32 *, 4) != 0) && (M2C_FIELD(var_r0, s32 *, 0) == arg1)) {
        return var_r0;
    }
    var_r3 += 1;
    var_r0 += 0x10;
    if (var_r3 >= 0x3E8) {
        return NULL;
    }
    goto loop_1;
}
