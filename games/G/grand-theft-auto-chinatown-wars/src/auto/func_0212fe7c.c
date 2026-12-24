/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212faf4();              /* extern */
M2C_UNK func_0212fb10();                    /* extern */
M2C_UNK func_0212fda8();              /* extern */

void func_0212fe7c(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg1 - 0x10;
    temp_r4 = arg0 + 0x24;
    func_0212faf4(sp0, temp_r5);
    func_0212fb10(temp_r4 + 8, temp_r5);
    func_0212fda8(temp_r4, sp0);
}
