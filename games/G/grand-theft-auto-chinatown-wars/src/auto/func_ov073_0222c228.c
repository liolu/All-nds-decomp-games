/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov073_0222109c();
void func_ov073_0222c240();
s32 *func_ov073_0222c228(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov073_0222109c(arg1);
    *arg0   = temp_r0;
    func_ov073_0222c240((s32) arg0, temp_r0);
    return arg0;
}
