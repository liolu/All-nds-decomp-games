#include "m2c.h"

s32 func_0208fccc(M2C_UNK);                         /* extern */
s32 func_0208fcfc(M2C_UNK);                         /* extern */
s32 func_0208fd2c(M2C_UNK);                         /* extern */

s32 func_020924ac(s32 arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_0208fccc(arg1) != 0) && (func_0208fcfc(arg1) == 0)) {
        var_r4 = (func_0208fd2c(arg1) * 0x28) + arg0;
    }
    return var_r4;
}
