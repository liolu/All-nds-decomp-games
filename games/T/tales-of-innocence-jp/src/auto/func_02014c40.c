/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02014c3c();                                /* extern */
s32 func_02014c7c();         /* extern */

s32 func_02014c40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((func_02014c3c() != 0) && (func_02014c7c(arg0, arg1, arg2, arg3, arg4) != 0)) {
        return 1;
    }
    return 0;
}
