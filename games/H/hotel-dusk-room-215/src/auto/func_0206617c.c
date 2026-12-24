#include "m2c.h"

s32 func_020660cc();                                /* extern */
M2C_UNK func_020661c0();                     /* extern */
s32 func_020cb588();                                /* extern */

s32 func_0206617c(M2C_UNK arg0) {
    s32 var_r4;

    if (func_020660cc() == 0) {
        func_020661c0(arg0);
        return 0;
    }
    if (func_020cb588() != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020661c0(arg0);
    return var_r4;
}
