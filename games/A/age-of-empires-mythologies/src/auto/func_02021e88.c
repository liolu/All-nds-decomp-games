/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02021e88(void *arg0) {
    u32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
    if (var_r1 >= (u32) M2C_FIELD(arg0, u32 *, 0x40)) {
        var_r1 = 0;
    }
    return var_r1;
}
