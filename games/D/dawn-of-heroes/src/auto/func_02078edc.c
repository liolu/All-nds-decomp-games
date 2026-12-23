/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020781f4();           /* extern */
s32 func_02078b8c();                                /* extern */

s32 func_02078edc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 1) {
        if (func_02078b8c() != 0) {
            return 1;
        }
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 5;
    if (func_020781f4(arg0, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}
