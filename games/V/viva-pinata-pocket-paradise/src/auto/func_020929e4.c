/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02092a04();                             /* extern */
s32 func_02092a5c();                                /* extern */

s32 func_020929e4(s32 arg0) {
    if ((func_02092a5c() != 0) && (func_02092a04(arg0) != 0)) {
        return 1;
    }
    return 0;
}
