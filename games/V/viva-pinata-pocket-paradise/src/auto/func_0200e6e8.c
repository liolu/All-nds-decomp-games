/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200e6e8(void *arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        if (arg1 > 0) {
            var_r1 = 2;
        } else {
            var_r1 = 1;
        }
        M2C_FIELD(arg0, s32 *, 8)   = var_r1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
