/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020c246c(void *arg0) {
    u32 temp_r1;
    u32 var_r0;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x5C);
    var_r0  = M2C_FIELD(arg0, u32 *, 4);
    if (var_r0 >= temp_r1) {
        var_r0 = temp_r1;
    }
    return var_r0;
}
