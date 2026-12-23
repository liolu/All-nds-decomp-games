/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
s32 func_02039744();                                /* extern */
M2C_UNK func_020397c0();               /* extern */

s32 func_0200eef8(void) {
    s32 var_r4;

    var_r4 = func_020396c4(0x2D8);
    if (var_r4 != 0) {
        var_r4 = func_02039744();
    }
    func_020397c0(var_r4, 0x11E000, 0);
    return var_r4;
}
