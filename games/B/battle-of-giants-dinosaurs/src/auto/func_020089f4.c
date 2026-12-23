/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02008894();                      /* extern */

void *func_020089f4(s32 arg0) {
    void *temp_r4;
    void *var_r0;

    temp_r4 = func_02008894(arg0, 0);
    var_r0  = func_02008894(arg0, 1);
    if ((u32) M2C_FIELD(var_r0, u8 *, 8) <= (u32) M2C_FIELD(temp_r4, u8 *, 8)) {
        var_r0 = temp_r4;
    }
    return var_r0;
}
