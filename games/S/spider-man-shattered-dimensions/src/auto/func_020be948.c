/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020998b8();                             /* extern */
s32 func_020bead0();                                /* extern */

s32 func_020be948(s32 arg0) {
    if (func_020bead0() == 1) {
        return func_020998b8(arg0);
    }
    return 2;
}
