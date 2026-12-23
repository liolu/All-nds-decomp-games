/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_020f51b8(void *arg0) {
    void *var_r0;
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 0x10);
    var_r0 = var_r1;
    if (var_r1 != NULL) {
        var_r0 = var_r1 - 4;
    }
    if (var_r0 != NULL) {
        if (var_r1 != NULL) {
            var_r1 -= 4;
        }
        return M2C_FIELD(var_r1, u8 *, 0x158);
    }
    return 0U;
}
