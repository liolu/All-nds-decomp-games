/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212fea8();
s32 func_0212ff7c(s32 arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;
    u32 temp_r1;

    temp_r1 = (arg1 + arg0) & ~3;
    temp_r0 = (arg0 + 3) & ~3;
    if ((temp_r0 > temp_r1) || ((u32) (temp_r1 - temp_r0) < 0x30U)) {
        return 0;
    }
    return func_0212fea8((s32) temp_r0, (s32) temp_r1, arg2);
}
