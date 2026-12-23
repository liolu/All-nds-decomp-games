/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fa870();           /* extern */
s32 func_020fb3a8();                                /* extern */

s32 func_020fb6f8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 1) {
        if (func_020fb3a8() != 0) {
            return 1;
        }
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 5;
    if (func_020fa870(arg0, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}
