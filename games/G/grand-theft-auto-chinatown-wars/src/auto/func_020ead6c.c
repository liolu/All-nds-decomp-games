/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02043a3c();                             /* extern */
s32 func_020e70b8();                                /* extern */

s32 func_020ead6c(s32 arg0) {
    if (func_020e70b8() != 0) {
        return 1;
    }
    return func_02043a3c(arg0);
}
