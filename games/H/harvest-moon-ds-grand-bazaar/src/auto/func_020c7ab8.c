#include "m2c.h"

s32 func_020c707c();           /* extern */

s32 func_020c7ab8(s32 arg0) {
    if (func_020c707c(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
