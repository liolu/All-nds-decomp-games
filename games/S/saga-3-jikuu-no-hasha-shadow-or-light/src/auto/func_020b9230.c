/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020b9230(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 3U) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x7468) = var_r1;
}
