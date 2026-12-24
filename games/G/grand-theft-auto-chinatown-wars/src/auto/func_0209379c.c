/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02093764();                                /* extern */
s32 func_02093788();                        /* extern */

s32 func_0209379c(s32 arg0, s32 arg1) {
    if ((func_02093764() == 0) && (func_02093788(arg0, arg1) == 0)) {
        return 1;
    }
    return 0;
}
