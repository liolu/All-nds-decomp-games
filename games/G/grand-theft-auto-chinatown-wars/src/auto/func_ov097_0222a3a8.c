/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov097_02220d68();
void func_ov097_0222a3c0();
s32 *func_ov097_0222a3a8(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov097_02220d68(arg1);
    *arg0   = temp_r0;
    func_ov097_0222a3c0((s32) arg0, temp_r0);
    return arg0;
}
