/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov091_02220d24();
void func_ov091_02224724();
s32 *func_ov091_0222470c(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov091_02220d24(arg1);
    *arg0   = temp_r0;
    func_ov091_02224724((s32) arg0, temp_r0);
    return arg0;
}
