/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
M2C_UNK func_021162bc();                         /* extern */

void func_021161a0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02114e50();
    func_021162bc(arg1);
    func_02114e64(temp_r4);
}
