/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005a2c();                        /* extern */

s32 func_02023618(s32 arg0) {
    if ((func_02005a2c(arg0, 0) != 0) || (func_02005a2c(arg0, 1) != 0)) {
        return 1;
    }
    return 0;
}
