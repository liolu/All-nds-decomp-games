/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020212e0();                    /* extern */

void func_021446c8(void *arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x154);
    var_r1 = var_r0;
    if (var_r0 != 0) {
        var_r1 = var_r0 - 4;
    }
    if (var_r1 != 0) {
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        func_020212e0(var_r0, 0);
    }
}
