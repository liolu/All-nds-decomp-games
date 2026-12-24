/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_02225340(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == -1) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x764);
    }
    if (var_r1 == 0) {
        return 0;
    }
    if (var_r1 == 1) {
        return 1;
    }
    return 2;
}
