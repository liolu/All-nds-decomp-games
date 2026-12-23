/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207c40c(void *arg0) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 0x20);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    if (M2C_FIELD(var_r1, u8 *, 0x2C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 8;
    }
}
