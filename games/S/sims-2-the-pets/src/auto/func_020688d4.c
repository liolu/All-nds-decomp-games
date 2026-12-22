/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201a3bc();  /* extern */
s32 func_02043f0c();                             /* extern */

s32 func_020688d4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;

    var_r0 = func_02043f0c(0x45C);
    if (var_r0 != 0) {
        var_r0 = func_0201a3bc(var_r0, arg0, arg1, arg2);
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
