/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e3d20();                   /* extern */
s32 func_02121fb8();                   /* extern */

s32 func_020e3dc0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_020e3d20(arg1, arg2, arg3) == 0) {
        return 0;
    }
    if (func_02121fb8(arg0, arg3, arg2) == 0) {
        return 1;
    }
    return 0;
}
