#include "m2c.h"

void *func_ov008_020c65fc(void *arg0, s32 arg1) {
    u8 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
loop_1:
    if (M2C_FIELD(var_r0, u8 *, 0xC) == arg1) {
        return var_r0;
    }
    var_r3 += 1;
    var_r0 += 0x14;
    if ((u32) var_r3 >= 0x1EU) {
        return NULL;
    }
    goto loop_1;
}
