/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0209757c();                    /* extern */

void func_0208dd34(void *arg0) {
    s32 var_r0;

    var_r0 = *M2C_FIELD(arg0, s32 **, 8);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    func_0209757c(var_r0, 0x4F55545F);
}
