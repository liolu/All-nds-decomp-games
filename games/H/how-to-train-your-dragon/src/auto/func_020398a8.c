/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02039b3c();            /* extern */

s32 func_020398a8(s32 arg0, s32 *arg1, s32 arg2) {
    if (func_02039b3c(arg0, arg1, 0, arg2) == 0) {
        do {
            *arg1 += 1;
        } while (func_02039b3c(arg0, arg1, 0, arg2) == 0);
    }
    return 1;
}
