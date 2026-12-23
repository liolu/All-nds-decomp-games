/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207290c(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xE8);
    var_r2  = 1;
    if ((temp_r1 != 0) && (temp_r1 != ((M2C_FIELD(arg0, s32 *, 0xC8) - 1) << 0xC))) {
        var_r2 = 0;
    }
    return var_r2;
}
