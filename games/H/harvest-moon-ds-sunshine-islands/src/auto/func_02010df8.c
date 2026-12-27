#include "m2c.h"

s32 func_02010f28(); /* extern */

s32 func_02010df8(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02010f28(arg0, 0xFF, arg1, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
