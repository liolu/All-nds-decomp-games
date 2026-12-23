/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201ad60(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x05F5E0FFU) {
        var_r1 = 0x05F5E0FF;
    }
    M2C_FIELD(arg0, u32 *, 8) = var_r1;
}
