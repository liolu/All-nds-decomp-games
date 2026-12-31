/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
s32 func_02036ee4(...);
s32 func_02036e2c(...);
void func_02036b4c(...);
s32 func_02036f84(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 w;
    s32 h;
    s32 r;

    if (arg2 <= 0x20) {
        r = func_02036ee4(arg0, arg1, arg2);
    } else {
        r = func_02036e2c(arg0, arg1, arg2);
    }
    func_02036b4c(arg0, r, &w, &h);
    *arg3 = arg1 / w + (arg1 % w != 0 ? 1 : 0);
    *arg4 = arg2 / h + (arg2 % h != 0 ? 1 : 0);
    return r;
}
}
