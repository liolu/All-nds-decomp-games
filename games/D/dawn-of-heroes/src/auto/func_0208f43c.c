/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092d60();               /* extern */
M2C_UNK func_02094380();                    /* extern */
M2C_UNK func_020943f4();                    /* extern */

void func_0208f43c(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_020943f4(temp_r4, temp_r6);
    func_02094380(temp_r4, temp_r6);
    func_02092d60(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
