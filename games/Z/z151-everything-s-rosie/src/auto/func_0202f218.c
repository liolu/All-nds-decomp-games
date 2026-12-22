/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020c38();                         /* extern */
s32 func_0202ef3c();                                /* extern */
M2C_UNK func_0202f194();                /* extern */

s32 func_0202f218(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_02020c38(0x58);
    if (var_r4 != 0) {
        var_r4 = func_0202ef3c();
    }
    if (var_r4 == 0) {
        return 0;
    }
    func_0202f194(arg0, var_r4);
    return var_r4;
}
