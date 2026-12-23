/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020b4e80();             /* extern */

s32 func_020b4f98(s32 arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;

    sp0    = 0;
    sp4    = 0;
    var_r4 = 1;
    func_020b4e80(arg0, 1, &sp4);
    func_020b4e80(arg0, 2, &sp0);
    if ((sp4 == 0) || (sp0 == 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
