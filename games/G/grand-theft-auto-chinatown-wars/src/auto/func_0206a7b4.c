/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206a7b4(void *arg0) {
    s32 *temp_r1;
    u32 var_r3;
    void *var_r0;
    var_r0 = arg0;
    var_r3 = 0;
    do {
        temp_r1  = var_r0 + 0xC0;
        *temp_r1 = 0;
        var_r3 += 1;
        var_r0 += 4;
    } while (var_r3 < 4U);
}
