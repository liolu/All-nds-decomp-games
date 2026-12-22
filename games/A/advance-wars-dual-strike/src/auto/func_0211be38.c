/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211ad98();                /* extern */
s32 func_0211aec8();                /* extern */
M2C_UNK func_0211b01c();            /* extern */

s32 func_0211be38(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0211ad98(1, 1);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0211b01c(5, arg0);
    var_r0 = func_0211aec8(5, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
