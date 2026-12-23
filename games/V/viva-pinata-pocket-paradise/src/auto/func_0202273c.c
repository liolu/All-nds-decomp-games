/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202273c(void **arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(*arg0, M2C_UNK(**)(void **, s32), 0x44)(arg0, var_r1);
}
