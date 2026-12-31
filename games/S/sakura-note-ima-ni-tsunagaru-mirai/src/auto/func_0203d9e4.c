/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0203d884();
void func_0203da90();

s32 func_0203d9e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5) {
    s32 a;
    s32 b;

    if (func_0203d884(arg0, arg1, arg2, arg3, &a, &b) != 1) {
        *arg4 = 0;
        *arg5 = 0;
        return 0;
    }
    func_0203da90(arg0, arg1, arg2, a, b);
    *arg4 = a;
    *arg5 = b;
    return 1;
}
