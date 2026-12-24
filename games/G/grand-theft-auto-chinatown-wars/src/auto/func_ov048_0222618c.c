/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov048_02221088();
void func_ov048_022261a4();
s32 *func_ov048_0222618c(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov048_02221088(arg1);
    *arg0   = temp_r0;
    func_ov048_022261a4((s32) arg0, temp_r0);
    return arg0;
}
