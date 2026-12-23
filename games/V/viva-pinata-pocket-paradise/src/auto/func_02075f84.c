/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02075f9c();                        /* extern */
s32 func_02076008();                                /* extern */

s32 func_02075f84(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_02076008();
    if (temp_r0 != 0) {
        return func_02075f9c(temp_r0, arg3);
    }
    return 0;
}
