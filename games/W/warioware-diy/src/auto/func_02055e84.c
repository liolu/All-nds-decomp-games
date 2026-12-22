#include "m2c.h"

s32 func_02056340();                /* extern */
s32 func_0205638c();                /* extern */

s32 func_02055e84(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if ((func_02056340(arg0, 0x3C) == 0) || (func_02056340(arg0, 0x2F) == 0) || (func_0205638c(arg0, arg1) == 0) ||
        (func_02056340(arg0, 0x3A) == 0) || (func_0205638c(arg0, arg2) == 0) || (func_02056340(arg0, 0x3E) == 0)) {
        return 0;
    }
    return 1;
}
