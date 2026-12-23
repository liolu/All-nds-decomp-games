/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02005510(s32 *arg0, void *arg1) {
    s32 *var_r1;
    s32 var_r1_2;

    if (M2C_FIELD(arg1, s32 *, 4) == 0) {
        var_r1 = arg1 + 8;
    } else {
        var_r1 = NULL;
    }
    if (var_r1 != NULL) {
        var_r1_2 = *var_r1;
        if (var_r1_2 != 0) {
            var_r1_2 -= 4;
        }
        *arg0 = var_r1_2;
        return;
    }
    *arg0 = 0;
}
