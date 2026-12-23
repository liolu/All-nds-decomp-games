/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207b7e0(s32 *arg0, void *arg1) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg1, void **, 0x20);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    if (8 & M2C_FIELD(var_r1, s32 *, 0xA4)) {
        *arg0 = 0;
        return;
    }
    *arg0 = 0x599;
}
