#include "m2c.h"

s32 func_02066c94();                                /* extern */
M2C_UNK func_02066d88();                     /* extern */
s32 func_020cad4c();                                /* extern */

s32 func_02066d44(M2C_UNK arg0) {
    s32 var_r4;

    if (func_02066c94() == 0) {
        func_02066d88(arg0);
        return 0;
    }
    if (func_020cad4c() != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02066d88(arg0);
    return var_r4;
}
