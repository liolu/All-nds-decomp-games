/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c8ec0(void *arg0, s8 arg1) {
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 0x1C);
    if (var_r0 != NULL) {
        var_r0 -= 4;
    }
    M2C_FIELD(var_r0, s8 *, 0x14) = arg1;
}
