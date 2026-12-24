/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d4();
void func_02022368();
void func_020a7600(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r6;

    sp0     = *arg2;
    temp_r6 = func_020a74d4(arg0);
    func_02022368(temp_r6, func_020a74d4(arg1), (s32) &sp0, arg3);
}
