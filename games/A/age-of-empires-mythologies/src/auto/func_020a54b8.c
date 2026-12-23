/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_020a54b8(void *arg0) {
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 8);
    if (var_r0 != NULL) {
        var_r0 -= 4;
    }
    return M2C_FIELD(var_r0, u16 *, 0x30);
}
