/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02074958(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 3) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x130) = var_r1;
}
