#include "m2c.h"

s32 func_02046a18();                /* extern */
s32 func_02047298();                         /* extern */
s32 func_02047b4c();                /* extern */

s32 func_0204720c(M2C_UNK arg0) {
    if (func_02047b4c(arg0, 0) == 0) {
        if (func_02046a18(arg0, 2) == 0) {
            return 0;
        }
        goto block_5;
    }
    if (func_02046a18(arg0, 1) == 0) {
        return 0;
    }
block_5:
    if ((func_02046a18(arg0, 0xD) == 0) && (func_02046a18(arg0, 0xE) == 0)) {
        return 0;
    }
    if (func_02047298(arg0) == 0) {
        return 0;
    }
    return 1;
}
