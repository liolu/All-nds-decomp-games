/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002ef0(void *arg0) {
    s32 var_r3;
    u8 temp_r2;

    var_r3  = 0;
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x1358);
    if ((temp_r2 != 0) && (M2C_FIELD(arg0, s8 *, 0x135A) == (temp_r2 - 1))) {
        var_r3 = 1;
    }
    return var_r3;
}
