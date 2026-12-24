/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02099000();                    /* extern */

void func_0202a3a0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = arg1 * 2;
    func_02099000(arg0 + 0x150, temp_r4);
    func_02099000(arg0 + 0x170, temp_r4 + 1);
}
