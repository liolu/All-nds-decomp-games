/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020b8a0c(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x2710U) {
        var_r1 = 0x2710;
    }
    M2C_FIELD(arg0, s16 *, 0x59A0) = (s16) var_r1;
}
