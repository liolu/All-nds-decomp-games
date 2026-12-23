/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020332d0();                /* extern */
M2C_UNK func_02033ed8();                            /* extern */
s32 func_020396c4();                             /* extern */

void func_0200e7b8(void *arg0) {
    s32 var_r0;

    func_02033ed8();
    var_r0 = func_020396c4(0xA0);
    if (var_r0 != 0) {
        var_r0 = func_020332d0(var_r0, arg0, 0x80);
    }
    M2C_FIELD(arg0, s32 *, 0x720) = var_r0;
}
