/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0203d7ac();
void func_0203da90();
s32 func_0203d964(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5) {
    s32 spC;
    s32 sp8;

    if (func_0203d7ac(arg0, arg1, arg2, arg3, &spC, &sp8) != 1) {
        *arg4 = 0;
        *arg5 = 0;
        return 0;
    }
    func_0203da90(arg0, arg1, arg2, spC, sp8);
    *arg4 = spC;
    *arg5 = sp8;
    return 1;
}
