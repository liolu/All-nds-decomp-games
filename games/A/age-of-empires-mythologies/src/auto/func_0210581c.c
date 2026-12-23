/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02104884();                                /* extern */
s32 func_02104b7c();                                /* extern */

s32 func_0210581c(void) {
    if (func_02104884() == 0) {
        return 1;
    }
    return func_02104b7c();
}
