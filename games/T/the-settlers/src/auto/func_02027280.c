#include "m2c.h"

s32 func_020271a0();                                /* extern */
s32 func_020271d8();                /* extern */

s32 func_02027280(M2C_UNK arg0, M2C_UNK arg1) {
    if ((func_020271a0() != 0) || (func_020271d8(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
