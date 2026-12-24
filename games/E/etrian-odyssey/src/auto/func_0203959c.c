#include "m2c.h"

s32 func_020120fc(s32);                             /* extern */

s32 func_0203959c(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if (func_020120fc(arg0 + 0x34) != 0) {
        return 1;
    }
    return 0;
}
