/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e57d0();                            /* extern */
s32 func_020fb2c4();                                /* extern */

s32 func_020ee070(void) {
    s32 var_r0;

    func_020e57d0();
    var_r0 = func_020fb2c4() - 0x207;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
