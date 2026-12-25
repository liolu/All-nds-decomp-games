#include "m2c.h"

s32 func_020540a8();
void func_02054100();

s32 func_02049120(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 sp0[3];
    s32 temp;

    temp = func_020540a8(arg0, arg2);
    if (temp < 0) {
        *arg3 = -1;
        return 0;
    }
    func_02054100(arg0, arg1, temp, sp0);
    *arg3 = sp0[2];
    return sp0[1];
}
