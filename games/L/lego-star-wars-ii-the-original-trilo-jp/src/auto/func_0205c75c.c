/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205c75c(void *arg0, void *arg1, s32 arg2) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg1, s32 *, 4);
    if ((arg2 != 0) && (var_r1 == 0)) {
        var_r1 = M2C_FIELD(arg0, s32 *, 4);
    }
    return var_r1;
}
