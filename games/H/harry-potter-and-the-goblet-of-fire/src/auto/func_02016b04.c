/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02016a4c();     /* extern */

s32 func_02016b04(M2C_UNK arg0, s32 arg1) {
    if (func_02016a4c(arg0, 0xFF, arg1, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
