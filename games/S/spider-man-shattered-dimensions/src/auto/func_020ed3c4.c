/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020ed3c4(s16 *arg0, void *arg1) {
    s16 var_r1;

    var_r1 = M2C_FIELD(arg1, s16 *, 2);
    if ((s32) var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    *arg0 = var_r1;
}
