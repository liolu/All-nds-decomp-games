/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6ac();                    /* extern */
M2C_UNK func_0203f720();                    /* extern */
M2C_UNK func_02040850();               /* extern */

void func_02043328(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_0203f720(temp_r4, temp_r6);
    func_0203f6ac(temp_r4, temp_r6);
    func_02040850(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
