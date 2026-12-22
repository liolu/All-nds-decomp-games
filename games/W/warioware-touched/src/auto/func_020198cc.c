/* compiler: 1.2/base */
#include "m2c.h"

void func_020198cc(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5) {
    if (arg4 != 0) {
        *arg0 -= 1;
        *arg2 -= 1;
    }
    if (arg5 == 0) {
        return;
    }
    *arg1 -= 1;
    *arg3 -= 1;
}
