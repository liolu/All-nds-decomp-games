/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020384a0(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    var_r1  = M2C_FIELD(arg0, s32 *, 0);
    temp_r0 = var_r1 + (M2C_FIELD(arg0, s32 *, 4) * 8);
    if (var_r1 != temp_r0) {
        do {
            var_r1 += 8;
        } while (var_r1 != temp_r0);
    }
}
