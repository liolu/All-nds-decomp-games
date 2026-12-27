#include "m2c.h"

M2C_UNK func_020addec();                         /* extern */

s32 func_020ac950(void *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_r0 == arg1) {
        var_r0 += 0x48;
    }
    func_020addec(var_r0);
    return M2C_FIELD(arg0, s32 *, 0x50);
}
