/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02051b94(void *arg0) {
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 0x20);
    if ((*M2C_FIELD(var_r0, s32 **, 0x18) == 0) && (*M2C_FIELD(var_r0, s32 **, 0x14) == 0)) {
        var_r0 = NULL;
    }
    return var_r0;
}
