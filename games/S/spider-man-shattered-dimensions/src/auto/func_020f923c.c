/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f94d0();            /* extern */

s32 func_020f923c(s32 arg0, s32 *arg1, s32 arg2) {
    if (func_020f94d0(arg0, arg1, 0, arg2) == 0) {
        do {
            *arg1 += 1;
        } while (func_020f94d0(arg0, arg1, 0, arg2) == 0);
    }
    return 1;
}
