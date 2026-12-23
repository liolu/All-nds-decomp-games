/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020a2fc4(void *arg0, s8 arg1) {
    s8 var_r1;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s8 *, 0x58) = arg1;
    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s8 *, 0x59) = var_r1;
}
