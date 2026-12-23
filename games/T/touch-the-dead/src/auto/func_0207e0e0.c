/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207e0e0(s32 arg0, s32 arg1) {
    s32 var_r3;
    void *var_r0;

    if (arg1 == 0xE2D2D7FF) {
        return 1;
    }
    var_r3 = 4;
    var_r0 = arg0 + 0x10;
loop_3:
    var_r0 -= 4;
    var_r3 -= 1;
    if (arg1 == M2C_FIELD(var_r0, s32 *, 8)) {
        return 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    goto loop_3;
}
