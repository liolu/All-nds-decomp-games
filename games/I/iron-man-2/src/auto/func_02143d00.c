/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02143d00(s32 *arg0, void **arg1) {
    s32 var_r1;

    var_r1 = M2C_FIELD(*arg1, s32 *, 4);
    if (var_r1 != 0) {
        var_r1 -= 4;
    }
    if (var_r1 != 0) {
        *arg0 = var_r1;
        return;
    }
    *arg0 = 0;
}
