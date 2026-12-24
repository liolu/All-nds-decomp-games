/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_021378dc();                         /* extern */

void func_021377c0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_021366d4();
    func_021378dc(arg1);
    func_021366e8(temp_r4);
}
