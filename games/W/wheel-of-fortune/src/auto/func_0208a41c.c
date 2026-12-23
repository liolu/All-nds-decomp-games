/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0208a3a8();                            /* extern */

void func_0208a41c(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r2 >= var_r1) {
        var_r2 = var_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r2;
    func_0208a3a8();
}
