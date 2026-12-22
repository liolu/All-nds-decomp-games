#include "m2c.h"

s32 func_02027070();                                /* extern */
s32 func_0204cc24();                /* extern */

s32 func_020271a0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02027070() == 0) {
        return 0;
    }
    if (func_0204cc24(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
