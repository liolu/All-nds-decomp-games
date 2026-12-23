/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201e1fc(void *arg0, void *arg1) {
    s32 *var_r2;

    if (M2C_FIELD(arg1, s32 *, 8) == 1) {
        var_r2 = arg1 + 4;
    } else {
        var_r2 = M2C_FIELD(arg1, s32 **, 4);
    }
    M2C_FIELD(arg0, void **, 0) = arg1;
    M2C_FIELD(arg0, s32 **, 4)  = var_r2;
    M2C_FIELD(arg0, s32 *, 8)   = (s32) *var_r2;
}
