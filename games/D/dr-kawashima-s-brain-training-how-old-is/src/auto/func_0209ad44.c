/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209a748(u16 *arg0);

s32 func_0209ad44(u16 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    u16 *p;
    s32 i;
    s32 f;

    p = arg0;
    for (i = 0; ((f = func_0209a748(p)) != 0 && i < arg3 && arg1[i] >= arg2) || i == 0; i++) {
        p += f + 1;
    }
    *p = 0;
    return i;
}
