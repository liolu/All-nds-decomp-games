/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02080fb8(void *arg0) {
    void *var_r0;

    var_r0 = arg0;
    if (!(8 & M2C_FIELD(var_r0, u16 *, 0x30))) {
        var_r0 = NULL;
    }
    return var_r0;
}
