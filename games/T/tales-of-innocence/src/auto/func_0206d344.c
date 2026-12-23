/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206d344(void *arg0, s32 arg1) {
    u32 var_r2;
    void *var_r6;

    var_r2 = 0;
    var_r6 = arg0;
loop_1:
    if (((s32) M2C_FIELD(var_r6, s32 *, 0x608) > 0) && (M2C_FIELD(var_r6, s32 *, 0x600) == arg1)) {
        return arg0 + 0x600 + (0xC * var_r2);
    }
    var_r2 += 1;
    var_r6 += 0xC;
    if (var_r2 >= 0x80U) {
        return NULL;
    }
    goto loop_1;
}
