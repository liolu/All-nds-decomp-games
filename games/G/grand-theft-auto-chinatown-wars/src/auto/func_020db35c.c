/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020db320();                                /* extern */
s32 func_020db3a8();                             /* extern */

s32 func_020db35c(s32 arg0) {
    if ((func_020db320() <= 1U) && (func_020db3a8(arg0) >= 1)) {
        return 1;
    }
    return 0;
}
