/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_02220ccc();
void func_ov020_0222345c();
s32 *func_ov020_02223444(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov020_02220ccc(arg1);
    *arg0   = temp_r0;
    func_ov020_0222345c((s32) arg0, temp_r0);
    return arg0;
}
