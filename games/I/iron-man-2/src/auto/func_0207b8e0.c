/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207b8e0(void *arg0) {
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 0x20);
    if (var_r0 != NULL) {
        var_r0 -= 4;
    }
    if (0x20 & M2C_FIELD(var_r0, s32 *, 0xA8)) {
        return 0;
    }
    return 1;
}
