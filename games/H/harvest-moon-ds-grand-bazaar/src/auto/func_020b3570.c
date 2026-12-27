#include "m2c.h"

s32 func_0204025c();                         /* extern */

s32 func_020b3570(void) {
    if (func_0204025c(0x46) == 0) {
        return 0;
    }
    if ((func_0204025c(0x1A) != 0) || (func_0204025c(0x1B) != 0) || (func_0204025c(0x1C) != 0) || (func_0204025c(0x1D) != 0) ||
        (func_0204025c(0x1E) != 0)) {
        return 1;
    }
    return 0;
}
