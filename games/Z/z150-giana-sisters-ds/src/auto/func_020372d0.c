/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0201f85c();                      /* extern */

s32 func_020372d0(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (((s32) M2C_FIELD(func_0201f85c(M2C_FIELD(arg0, s32 *, 0x7C), 0), u16 *, 2) >> 0xB) & 1) {
        var_r4 = 1;
    }
    return var_r4;
}
