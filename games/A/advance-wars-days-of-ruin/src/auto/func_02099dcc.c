#include "m2c.h"

s32 func_02099b18();       /* extern */

u8 func_02099dcc(M2C_UNK arg0) {
    u8 var_r0;

    if (func_02099b18(arg0, 5, 1) != 0) {
        return 0U;
    }
    if (func_02099b18(arg0, 6, 1) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
