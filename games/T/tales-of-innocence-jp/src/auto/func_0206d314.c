/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206d314(void *arg0) {
    u32 var_r3;
    void *var_r4;

    var_r3 = 0;
    var_r4 = arg0;
loop_1:
    if (M2C_FIELD(var_r4, s32 *, 0x608) == 0) {
        return arg0 + 0x600 + (0xC * var_r3);
    }
    var_r3 += 1;
    var_r4 += 0xC;
    if (var_r3 >= 0x80U) {
        return NULL;
    }
    goto loop_1;
}
