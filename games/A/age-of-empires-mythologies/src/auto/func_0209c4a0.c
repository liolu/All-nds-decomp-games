/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209c574();                      /* extern */
M2C_UNK func_020ccc38();                 /* extern */

s32 func_0209c4a0(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r6;

    var_r6 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x20) != M2C_FIELD(arg0, s32 *, 0x18)) ||
        (M2C_FIELD(arg0, s32 *, 0x24) != M2C_FIELD(arg0, s32 *, 0x1C))) {
        func_0209c574(arg0);
        var_r6 = 1;
    }
    if (arg1 == 0) {
        func_020ccc38(arg0, arg1);
        if (arg1 == 0) {
            return 1;
        }
        return 0;
    }
    if (var_r6 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020ccc38(arg0, var_r1);
    return var_r6;
}
