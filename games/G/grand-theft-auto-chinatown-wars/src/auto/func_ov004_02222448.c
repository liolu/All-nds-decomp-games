/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov004_02222448(void *arg0) {
    s32 var_r2;

    var_r2 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0xD0) > (u32) M2C_FIELD(arg0, u32 *, 0xCC)) {
        var_r2 = 1;
    }
    return var_r2;
}
