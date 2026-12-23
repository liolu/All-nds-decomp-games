/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0202c250();                                /* extern */

void func_02029a04(void *arg0) {
    s8 var_r0;

    if ((func_0202c250() != 0) && (M2C_FIELD(arg0, u8 *, 0x140) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x66) = var_r0;
}
