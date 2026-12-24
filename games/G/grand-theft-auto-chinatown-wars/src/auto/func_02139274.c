/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d3c();                    /* extern */
M2C_UNK func_02135db0();                    /* extern */
M2C_UNK func_02136e14();               /* extern */

void func_02139274(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_02135db0(temp_r4, temp_r6);
    func_02135d3c(temp_r4, temp_r6);
    func_02136e14(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
