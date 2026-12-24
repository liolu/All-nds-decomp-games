#include "m2c.h"

s32 func_0205af98(M2C_UNK, s32, M2C_UNK);           /* extern */

s32 func_0205b108(s32 arg0) {
    if ((arg0 < 1) || (arg0 > 8)) {
        return 0;
    }
    if (func_0205af98(7, arg0, 1) != 0) {
        return 1;
    }
    return 0;
}
