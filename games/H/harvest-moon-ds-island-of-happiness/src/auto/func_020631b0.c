#include "m2c.h"

s32 func_020631ec();                                /* extern */
s32 func_0206321c();                /* extern */

s32 func_020631b0(M2C_UNK arg0, M2C_UNK arg1) {
    if ((func_020631ec() != 0) || (func_0206321c(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
