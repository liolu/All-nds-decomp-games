/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020de328();              /* extern */
s32 func_020ebaa0();                                /* extern */

s32 func_020de37c(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020ebaa0() != 0) {
        return func_020de328(arg0, arg1, arg2, 0);
    }
    return 4;
}
