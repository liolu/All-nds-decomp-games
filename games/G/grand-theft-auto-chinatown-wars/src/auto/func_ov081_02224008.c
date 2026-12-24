/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov081_02221044();
void func_ov081_02224020();
s32 *func_ov081_02224008(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov081_02221044(arg1);
    *arg0   = temp_r0;
    func_ov081_02224020((s32) arg0, temp_r0);
    return arg0;
}
