/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020bf644(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x98967F) {
        var_r1 = 0x98967F;
    }
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r1;
}
