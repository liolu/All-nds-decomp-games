/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02003c9c(u32 *arg0, u32 arg1) {
    u32 temp_r2;
    u32 var_r1;

    temp_r2 = *arg0;
    if (temp_r2 >= arg1) {
        var_r1 = temp_r2 - arg1;
    } else {
        var_r1 = 0;
    }
    *arg0 = var_r1;
}
