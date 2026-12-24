/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02020954();                                /* extern */
M2C_UNK func_02020de8();                /* extern */
s32 func_02027118();                /* extern */

s32 func_02020e50(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_02027118(0x48, 2);
    if (var_r4 != 0) {
        var_r4 = func_02020954();
    }
    if (var_r4 == 0) {
        return 0;
    }
    func_02020de8(arg0, var_r4);
    return var_r4;
}
