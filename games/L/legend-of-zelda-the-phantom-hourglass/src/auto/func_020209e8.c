#include "m2c.h"

s32 func_02020bfc(); /* extern */

s32 func_020209e8(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02020bfc(arg0, 0xFF, arg1, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
