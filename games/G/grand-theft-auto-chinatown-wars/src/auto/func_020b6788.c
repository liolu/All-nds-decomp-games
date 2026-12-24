/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u16 data_021ec814;
void func_020b6788(void *arg0, u16 *arg1) {
    int var_r2;
    u16 *var_r3;
    var_r3 = &data_021ec814;
    var_r2 = 0;
loop_1:
    if ((*var_r3) == (*arg1)) {
        *((s8 *) (((s8 *) arg0) + 8)) = var_r2;
        return;
    }

    var_r2 += 1;
    var_r3 = (u16 *) (((s8 *) var_r3) + 0xC);
    if (((u32) var_r2) >= 6U) {
        return;
    }
    goto loop_1;
}
