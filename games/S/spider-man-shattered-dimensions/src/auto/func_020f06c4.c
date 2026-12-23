/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020f06c4(s32 *arg0, void *arg1) {
    s32 var_r1;

    var_r1 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xC);
    if (var_r1 != 0) {
        var_r1 -= 4;
    }
    *arg0 = var_r1;
}
