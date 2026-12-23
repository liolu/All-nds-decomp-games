/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s8 *data_02146aa8;

void func_020a29f8(void *arg0, s8 arg1) {
    s8 var_r1;

    M2C_FIELD(arg0, s8 *, 0x49) = arg1;
    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    *data_02146aa8 = var_r1;
}
