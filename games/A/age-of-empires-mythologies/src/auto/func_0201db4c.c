/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201dde0();            /* extern */

s32 func_0201db4c(s32 arg0, s32 *arg1, s32 arg2) {
    if (func_0201dde0(arg0, arg1, 0, arg2) == 0) {
        do {
            *arg1 += 1;
        } while (func_0201dde0(arg0, arg1, 0, arg2) == 0);
    }
    return 1;
}
