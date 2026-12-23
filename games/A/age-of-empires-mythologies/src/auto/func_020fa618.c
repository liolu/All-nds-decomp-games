/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ef74c();                             /* extern */

s32 func_020fa618(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                   = func_020ef74c(arg1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return 1;
}
