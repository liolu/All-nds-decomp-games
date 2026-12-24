/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov045_0222109c();
void func_ov045_0222532c();
s32 *func_ov045_02225314(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov045_0222109c(arg1);
    *arg0   = temp_r0;
    func_ov045_0222532c((s32) arg0, temp_r0);
    return arg0;
}
