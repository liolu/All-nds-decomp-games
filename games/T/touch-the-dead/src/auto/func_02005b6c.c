/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020644f0();                                /* extern */
s32 func_02064de4();                   /* extern */

s32 func_02005b6c(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020644f0() != 0) {
        return 0;
    }
    return func_02064de4(arg0, arg1, arg2);
}
