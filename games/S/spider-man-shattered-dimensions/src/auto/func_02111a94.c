/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210ade4();                                /* extern */
M2C_UNK func_0210adf0();                            /* extern */
M2C_UNK func_02111950();          /* extern */

void func_02111a94(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_0210ade4() != 0) {
            func_0210adf0();
        }
    }
    func_02111950(var_r4, 0, 0, 1);
}
