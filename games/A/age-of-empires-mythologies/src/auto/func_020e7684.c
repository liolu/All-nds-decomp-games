/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e769c();                                /* extern */
M2C_UNK func_020eb9fc();                            /* extern */

s32 func_020e7684(void) {
    if (func_020e769c() != 0) {
        func_020eb9fc();
        return 1;
    }
    return 0;
}
