/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov022_02221030();
void func_ov022_022250bc();
s32 *func_ov022_022250a4(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov022_02221030(arg1);
    *arg0   = temp_r0;
    func_ov022_022250bc((s32) arg0, temp_r0);
    return arg0;
}
