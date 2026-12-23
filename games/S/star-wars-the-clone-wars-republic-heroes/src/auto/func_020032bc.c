/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020032bc(void *arg0, s32 arg1) {
    s8 var_r1;

    if (arg1 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 4), s8 *, 0xC4) = var_r1;
}
