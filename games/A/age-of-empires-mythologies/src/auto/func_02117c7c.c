/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144c4();                    /* extern */
M2C_UNK func_02114538();                    /* extern */
M2C_UNK func_02115554();               /* extern */

void func_02117c7c(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_02114538(temp_r4, temp_r6);
    func_021144c4(temp_r4, temp_r6);
    func_02115554(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
