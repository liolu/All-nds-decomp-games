/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c828();                                /* extern */
s32 func_0200c84c();                             /* extern */

s32 func_0200c800(s32 arg0) {
    if ((arg0 == 0x13) || (arg0 == 0x14) || (func_0200c828() != 0) || (func_0200c84c(arg0) != 0)) {
        return 1;
    }
    return 0;
}
