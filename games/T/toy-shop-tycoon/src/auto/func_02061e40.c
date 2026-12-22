#include "m2c.h"

s32 func_02061ebc(); /* extern */

s32 func_02061e40(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02061ebc(arg0, 0xFF, arg1, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
