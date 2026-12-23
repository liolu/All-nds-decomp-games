/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02063318();                            /* extern */
s32 func_02078af0();                                /* extern */

s32 func_0206baa8(void) {
    s32 var_r0;

    func_02063318();
    var_r0 = func_02078af0() - 0x207;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
