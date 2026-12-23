/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206eba4(s32 *arg0, void *arg1) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg1, s32 *, 0x14) - M2C_FIELD(arg1, s32 *, 0x10);
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    *arg0 = var_r1;
}
