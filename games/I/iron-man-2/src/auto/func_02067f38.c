/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02067f38(void *arg0) {
    void *var_r0;
    void *var_r1;

    var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), void **, 0x1D4);
    if (var_r1 != NULL) {
        var_r0 = var_r1;
    } else {
        var_r0 = NULL;
    }
    if ((s32) M2C_FIELD(var_r0, s32 *, 0x10) > 0) {
        if (var_r1 == NULL) {
            var_r1 = NULL;
        }
        return M2C_FIELD(var_r1, s32 *, 0x10) + 1;
    }
    return 0;
}
