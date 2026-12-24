/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200eeb4();                /* extern */
s32 func_0200efdc();       /* extern */
M2C_UNK func_0200f130();            /* extern */

s32 func_0200fc94(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0200eeb4(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200f130(8, arg0);
    var_r0 = func_0200efdc(8, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
