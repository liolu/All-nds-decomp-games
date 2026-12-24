/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02095374(void *arg0, void *arg1) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
loop_1:
    if ((M2C_FIELD(arg1, u16 *, 4) == M2C_FIELD(var_r5, u16 *, 4)) &&
        (M2C_FIELD(arg1, u8 *, 7) == M2C_FIELD(var_r5, u8 *, 7))) {
        return arg0 + (0xC * var_r4);
    }
    var_r4 += 1;
    var_r5 += 0xC;
    if (var_r4 >= 4U) {
        return NULL;
    }
    goto loop_1;
}
