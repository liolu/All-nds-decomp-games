/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207ce24();                    /* extern */

s32 func_0207ce08(M2C_UNK arg0, void **arg1) {
    void *var_r1;

    var_r1 = *arg1;
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    if (func_0207ce24(arg0, M2C_FIELD(var_r1, s32 *, 0x34)) == 0) {
        return 1;
    }
    return 0;
}
