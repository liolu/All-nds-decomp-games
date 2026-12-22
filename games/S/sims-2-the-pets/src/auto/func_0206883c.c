/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201f62c();  /* extern */
s32 func_02043f0c();                             /* extern */

s32 func_0206883c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;

    var_r0 = func_02043f0c(0x6B8);
    if (var_r0 != 0) {
        var_r0 = func_0201f62c(var_r0, arg0, arg1, arg2);
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
