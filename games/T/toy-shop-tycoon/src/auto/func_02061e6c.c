#include "m2c.h"

s32 func_02061f40(); /* extern */

s32 func_02061e6c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02061f40(arg0, 0xFF, arg1, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
