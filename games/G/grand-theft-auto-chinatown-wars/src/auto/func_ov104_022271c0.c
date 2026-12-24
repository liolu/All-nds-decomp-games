/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov104_02220d68();
void func_ov104_022271d8();
s32 *func_ov104_022271c0(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov104_02220d68(arg1);
    *arg0   = temp_r0;
    func_ov104_022271d8((s32) arg0, temp_r0);
    return arg0;
}
