/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003e6c();                    /* extern */
M2C_UNK func_02003ee0();                    /* extern */
M2C_UNK func_020060d8();           /* extern */

void func_02008cec(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_02003ee0(temp_r4, temp_r6);
    func_02003e6c(temp_r4, temp_r6);
    func_020060d8(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
