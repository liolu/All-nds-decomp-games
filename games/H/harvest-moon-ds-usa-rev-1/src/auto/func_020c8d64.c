#include "m2c.h"

s32 func_020c8d34();                                /* extern */
M2C_UNK func_020c8ddc(s32);                         /* extern */
s32 func_0214748c(s32, M2C_UNK);                    /* extern */

s32 func_020c8d64(s32 arg0, M2C_UNK arg1) {
    if (func_020c8d34() == 0) {
        func_020c8ddc(arg0);
    }
    if (func_0214748c(arg0 + 4, arg1) != 0) {
        return 1;
    }
    return 0;
}
