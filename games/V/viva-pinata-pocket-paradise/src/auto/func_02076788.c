/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02076788(void *arg0, s32 arg1) {
    s32 var_r3;

    if (arg0 != NULL) {
        if (arg1 != 0) {
            var_r3 = 4;
        } else {
            var_r3 = 0;
        }
        M2C_FIELD(arg0, u8 *, 1) = (u8) ((M2C_FIELD(arg0, u8 *, 1) & ~4) | var_r3);
    }
}
