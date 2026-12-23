/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0201d224(void *arg0, s8 arg1) {
    s8 var_r1;

    var_r1 = arg1;
    if (var_r1 == -1) {
        var_r1 = M2C_FIELD(arg0, s8 *, 0x130) + 1;
    }
    if ((s32) var_r1 >= 1) {
        M2C_FIELD(arg0, s8 *, 0x1A2) = 2;
    }
    if ((s32) var_r1 >= 2) {
        M2C_FIELD(arg0, s8 *, 0x1A2) = 3;
    }
    M2C_FIELD(arg0, s8 *, 0x130) = var_r1;
}
