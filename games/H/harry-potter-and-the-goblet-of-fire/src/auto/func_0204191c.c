/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

u32 func_0204191c(void *arg0) {
    u32 var_r0;

    var_r0 = (u32) M2C_FIELD(arg0, u32 *, 0x14) >> 1;
    if (var_r0 == 0x7FFFFFFF) {
        var_r0 = -1U;
    }
    return var_r0;
}
