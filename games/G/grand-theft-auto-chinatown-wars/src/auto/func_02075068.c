/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073e08();            /* extern */

s32 func_02075068(void *arg0) {
    s32 sp4;
    M2C_UNK sp0;
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0);
    }
    sp4 = var_r1;
    if (var_r1 == 0) {
        return 0;
    }
    func_02073e08(&sp4, &sp0);
    return sp4;
}
