/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov046_0222101c();
void func_ov046_022247f0();
s32 *func_ov046_022247d8(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov046_0222101c(arg1);
    *arg0   = temp_r0;
    func_ov046_022247f0((s32) arg0, temp_r0);
    return arg0;
}
