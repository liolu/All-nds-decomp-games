/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov106_02220d28();
void func_ov106_02225048();
s32 *func_ov106_02225030(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov106_02220d28(arg1);
    *arg0   = temp_r0;
    func_ov106_02225048((s32) arg0, temp_r0);
    return arg0;
}
