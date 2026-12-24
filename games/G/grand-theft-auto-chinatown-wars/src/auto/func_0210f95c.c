/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210f8bc();                   /* extern */
s32 func_02143940();                   /* extern */

s32 func_0210f95c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0210f8bc(arg1, arg2, arg3) == 0) {
        return 0;
    }
    if (func_02143940(arg0, arg3, arg2) == 0) {
        return 1;
    }
    return 0;
}
