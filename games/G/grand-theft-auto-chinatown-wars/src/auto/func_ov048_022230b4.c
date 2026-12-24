/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov048_022230b4(void *arg0) {
    s32 var_r4;
    void *var_r0;

    var_r0 = arg0;
    var_r4 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0x130) = 0;
        M2C_FIELD(var_r0, s32 *, 0x140) = 0;
        var_r4 += 1;
        var_r0 += 4;
    } while (var_r4 < 4);
}
