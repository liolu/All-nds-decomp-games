/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02052040();                                /* extern */
M2C_UNK func_02056144();               /* extern */

void func_020b3368(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 1;
    if (arg1 == 0) {
        var_r4 = 0;
    }
    func_02056144(func_02052040(), arg0, var_r4);
}
