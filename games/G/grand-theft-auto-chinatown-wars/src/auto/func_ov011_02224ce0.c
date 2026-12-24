/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov011_02222b38();
void func_ov011_02224cf8();
s32 *func_ov011_02224ce0(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov011_02222b38(arg1);
    *arg0   = temp_r0;
    func_ov011_02224cf8((s32) arg0, temp_r0);
    return arg0;
}
