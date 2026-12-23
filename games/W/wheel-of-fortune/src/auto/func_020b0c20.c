/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a9f74();                                /* extern */
M2C_UNK func_020a9f80();                            /* extern */
M2C_UNK func_020b0adc();          /* extern */

void func_020b0c20(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_020a9f74() != 0) {
            func_020a9f80();
        }
    }
    func_020b0adc(var_r4, 0, 0, 1);
}
