/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047cc4();                         /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */

void func_02047ba8(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020587c4();
    func_02047cc4(arg1);
    func_020587d8(temp_r4);
}
