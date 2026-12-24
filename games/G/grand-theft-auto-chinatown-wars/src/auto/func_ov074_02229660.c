/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov074_022210a8();
void func_ov074_02229678();
s32 *func_ov074_02229660(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov074_022210a8(arg1);
    *arg0   = temp_r0;
    func_ov074_02229678((s32) arg0, temp_r0);
    return arg0;
}
