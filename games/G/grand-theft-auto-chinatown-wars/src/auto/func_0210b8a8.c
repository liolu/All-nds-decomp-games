/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210b86c();
s32 func_02145300();
s32 func_0210c804();
s32 func_0210b8a8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0210b86c(arg0, arg1);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_0210c804(temp_r0_2, func_02145300(temp_r0_2), arg2, arg3);
    if ((temp_r0 != -1) && ((u32) temp_r0 < (u32) arg3)) {
        *(s8 *) ((s8 *) arg2 + temp_r0) = 0;
    }
    return temp_r0;
}
