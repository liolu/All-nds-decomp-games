#include "m2c.h"

s32 func_02047b4c();                    /* extern */

s32 func_020bc50c(M2C_UNK arg0) {
    if (func_02047b4c(arg0, 0x2F6) == 2) {
        return 3;
    }
    if (func_02047b4c(arg0, 0x2F5) == 2) {
        return 2;
    }
    if (func_02047b4c(arg0, 0x2F4) == 2) {
        return 1;
    }
    return 0;
}
