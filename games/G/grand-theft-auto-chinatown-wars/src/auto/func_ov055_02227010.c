/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov055_02220dd4();
void func_ov055_02227028();
s32 *func_ov055_02227010(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov055_02220dd4(arg1);
    *arg0   = temp_r0;
    func_ov055_02227028((s32) arg0, temp_r0);
    return arg0;
}
