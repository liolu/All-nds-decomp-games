/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126c08();
s32 func_021111dc();
void func_02111290(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, s32 *arg5) {
    s32 temp_r0;

    *arg4   = (u8) *arg5;
    temp_r0 = func_02126c08(arg0, arg1, arg2, arg3, /* extra? */ arg4);
    *arg5   = (s32) *arg4;
    func_021111dc(temp_r0, -1);
}
