/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020e6c84();                                /* extern */
M2C_UNK func_020e6c90();                            /* extern */
M2C_UNK func_020ef4e8();          /* extern */

void func_020ef62c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_020e6c84() != 0) {
            func_020e6c90();
        }
    }
    func_020ef4e8(var_r4, 0, 0, 1);
}
