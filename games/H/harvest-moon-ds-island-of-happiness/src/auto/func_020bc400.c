#include "m2c.h"

s32 func_02047b4c();                    /* extern */

s32 func_020bc400(M2C_UNK arg0) {
    if (func_02047b4c(arg0, 0x2E1) == 2) {
        return 3;
    }
    if (func_02047b4c(arg0, 0x2E0) == 2) {
        return 2;
    }
    if (func_02047b4c(arg0, 0x2DF) == 2) {
        return 1;
    }
    return 0;
}
