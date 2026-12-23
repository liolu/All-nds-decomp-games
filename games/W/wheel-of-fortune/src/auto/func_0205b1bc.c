/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204daa4();                         /* extern */

void func_0205b1bc(void *arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    var_r1 = var_r0;
    if (var_r0 != 0) {
        var_r1 = var_r0 - 4;
    }
    if (var_r1 != 0) {
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        func_0204daa4(var_r0);
    }
}
