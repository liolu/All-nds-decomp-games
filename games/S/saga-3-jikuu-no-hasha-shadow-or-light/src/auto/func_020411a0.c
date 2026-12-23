/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020410f8();                                /* extern */
s32 func_0204112c();                        /* extern */

s32 func_020411a0(s32 arg0, s32 arg1) {
    if (func_020410f8() == 0) {
        return 0;
    }
    return func_0204112c(arg0, arg1 + 8);
}
