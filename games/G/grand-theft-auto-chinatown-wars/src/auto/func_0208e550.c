/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02074920();                    /* extern */

s32 func_0208e550(M2C_UNK arg0, void *arg1) {
    s32 var_r2;

    var_r2 = M2C_FIELD(arg1, s32 *, 0);
    if (var_r2 == 0) {
        var_r2 = func_02074920(arg0, M2C_FIELD(arg1, s32 *, 4));
    }
    return var_r2;
}
