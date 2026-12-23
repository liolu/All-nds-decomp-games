/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9038();                        /* extern */
s32 func_02019e2c();                             /* extern */
s32 func_0201a5b4();                                /* extern */
s32 func_02022528();                             /* extern */

s32 func_0201e828(s32 arg0) {
    if ((func_0201a5b4() != 0) && (func_02019e2c(arg0) == 0) && (func_01ff9038(arg0, 0x1F) == 0) &&
        (func_02022528(arg0) != 0)) {
        return 1;
    }
    return 0;
}
