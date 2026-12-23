/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s8 func_020a5a30(void *arg0) {
    s8 var_r0;

    var_r0 = M2C_FIELD(arg0, s8 *, 0x73);
    if (var_r0 == 0x7F) {
        var_r0 = -1;
    }
    return var_r0;
}
