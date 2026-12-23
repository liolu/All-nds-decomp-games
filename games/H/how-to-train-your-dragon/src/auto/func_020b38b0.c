/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b38b0(void *arg0) {
    s32 var_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r2, u8 *, 4) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(temp_r2, u8 *, 4) = 0U;
    return var_r0;
}
