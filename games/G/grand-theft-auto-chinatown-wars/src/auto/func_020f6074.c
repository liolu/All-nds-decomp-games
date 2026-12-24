/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff897c();                        /* extern */
M2C_UNK func_020f6028();                  /* extern */

s32 func_020f6074(s32 arg0) {
    s32 sp0;
    s32 var_r0;

    func_020f6028(&sp0, arg0);
    var_r0 = func_01ff897c(sp0 - 0xA000, 5) >> 0xC;
    if (var_r0 < 1) {
        return 1;
    }
    if (var_r0 > 8) {
        var_r0 = 8;
    }
    return var_r0;
}
