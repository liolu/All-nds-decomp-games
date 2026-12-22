#include "m2c.h"

M2C_UNK func_02091110();                       /* extern */
M2C_UNK func_020913c4();                       /* extern */
s32 func_020913d4();                           /* extern */

s32 func_020910d0(s32 *arg0) {
    s32 var_r0;

    if ((arg0 != NULL) && (*arg0 != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    func_02091110(arg0);
    func_020913c4(arg0);
    return func_020913d4(arg0);
}
