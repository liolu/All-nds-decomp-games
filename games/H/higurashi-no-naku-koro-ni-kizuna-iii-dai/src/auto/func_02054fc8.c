#include "m2c.h"

s32 func_020551e8();
s32 func_0200e80c();
s32 func_02054fc8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = func_020551e8(arg1, arg0 + 4, arg3, arg4, arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    func_0200e80c(temp_r0, 0, arg0 + 4);
    *(s32 *) ((s8 *) temp_r0 + arg0) = arg1;
    return temp_r0;
}
