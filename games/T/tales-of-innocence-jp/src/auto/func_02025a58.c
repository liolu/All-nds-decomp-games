/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02025a58(void *arg0) {
    s32 temp_r1;
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        temp_r1 = M2C_FIELD(var_r0, s32 *, 4);
        if (temp_r1 > 0) {
            M2C_FIELD(var_r0, s32 *, 4) = (s32) (temp_r1 - 1);
        }
        var_r2 += 1;
        var_r0 += 4;
    } while (var_r2 < 4);
}
