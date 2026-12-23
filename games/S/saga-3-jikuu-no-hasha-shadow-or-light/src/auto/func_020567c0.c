/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern u32 data_0210e9bc;

u32 func_020567c0(void) {
    u32 var_r0;

    var_r0 = data_0210e9bc;
    if (var_r0 > 3U) {
        var_r0 = -1U;
    }
    return var_r0;
}
