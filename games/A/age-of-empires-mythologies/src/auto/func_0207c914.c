/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d7648();                             /* extern */
s32 func_020d7688();                             /* extern */

s32 func_0207c914(s32 *arg0) {
    if ((func_020d7648(*arg0) != 0) || (func_020d7688(*arg0) != 0)) {
        return 1;
    }
    return 0;
}
