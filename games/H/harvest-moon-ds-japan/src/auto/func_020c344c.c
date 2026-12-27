/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c6afc();                    /* extern */

s32 func_020c344c(s32 arg0, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    }
    return func_020c6afc(arg0 + 4, 2) + (arg1 * 0x10);
}
