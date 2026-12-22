#include "m2c.h"

s32 func_02081cd8();                         /* extern */

s32 func_020825c4(M2C_UNK arg0) {
    if (func_02081cd8() != 7) {
        return 1;
    }
    if (func_02081cd8(arg0) != 6) {
        return 1;
    }
    return 0;
}
