/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020513c4();                                /* extern */
s32 func_020513d8();                             /* extern */

s32 func_0202df0c(s32 arg0) {
    if ((func_020513c4() != 0) || (func_020513d8(arg0) != 0)) {
        return 1;
    }
    return 0;
}
