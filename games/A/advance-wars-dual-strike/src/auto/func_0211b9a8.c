/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211ad98();                /* extern */
s32 func_0211aec8();                /* extern */
M2C_UNK func_0211b01c();            /* extern */

s32 func_0211b9a8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0211ad98(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0211b01c(0xB, arg0);
    var_r0 = func_0211aec8(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
