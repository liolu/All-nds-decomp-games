/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020958f4();                        /* extern */

void func_0208db48(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    M2C_FIELD(arg0, s32 *, 8) = func_020958f4(var_r0 + 8, 0x43416D74);
}
