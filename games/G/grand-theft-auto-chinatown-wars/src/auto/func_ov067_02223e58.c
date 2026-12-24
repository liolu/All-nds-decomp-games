/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov067_02220c4c();
void func_ov067_02223e70();
s32 *func_ov067_02223e58(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov067_02220c4c(arg1);
    *arg0   = temp_r0;
    func_ov067_02223e70((s32) arg0, temp_r0);
    return arg0;
}
