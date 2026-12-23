/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02034c58();            /* extern */

s32 func_020349c4(s32 arg0, s32 *arg1, s32 arg2) {
    if (func_02034c58(arg0, arg1, 0, arg2) == 0) {
        do {
            *arg1 += 1;
        } while (func_02034c58(arg0, arg1, 0, arg2) == 0);
    }
    return 1;
}
