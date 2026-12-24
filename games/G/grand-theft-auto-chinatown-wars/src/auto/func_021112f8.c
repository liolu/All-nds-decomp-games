/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126d68();
s32 func_021111dc();
void func_021112f8(s32 arg0, u8 *arg1, s32 *arg2) {
    s32 temp_r0;

    *arg1   = (u8) *arg2;
    temp_r0 = func_02126d68(arg0, (s32) arg1);
    *arg2   = (s32) *arg1;
    func_021111dc(temp_r0, -1);
}
