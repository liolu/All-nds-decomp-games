#include "m2c.h"

s32 func_0202eb94(void *arg0) {
    s32 var_r3;

    var_r3 = 0;
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) == 0x554E5348)) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x24);
    }
    return var_r3;
}
