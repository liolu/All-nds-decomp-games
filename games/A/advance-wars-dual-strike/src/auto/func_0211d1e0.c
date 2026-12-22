/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211ae40();                                /* extern */
s32 func_0211aec8();           /* extern */
M2C_UNK func_0211b01c();            /* extern */

s32 func_0211d1e0(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0211ae40();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if ((arg1 != 0) && (arg1 != 1)) {
        return 6;
    }
    func_0211b01c(0x19, arg0);
    var_r0 = func_0211aec8(0x19, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
