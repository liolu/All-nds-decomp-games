/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02020ad4();                                /* extern */
s32 func_02020ca0();                                /* extern */

s32 func_02020c84(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 == 1) {
        var_r1 = 0x5C * func_02020ad4();
    } else {
        var_r1 = func_02020ca0() << 7;
    }
    return var_r1;
}
