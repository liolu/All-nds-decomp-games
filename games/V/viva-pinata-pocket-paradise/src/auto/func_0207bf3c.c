/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0207bf3c(void *arg0, s8 *arg1) {
    s32 temp_r1;
    s8 var_r2;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 1) != 0) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        *arg1 = var_r2;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == 0) {
        return NULL;
    }
    return arg0 + temp_r1;
}
