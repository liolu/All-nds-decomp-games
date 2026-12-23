/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02013710();                    /* extern */
M2C_UNK func_02013784();                    /* extern */
M2C_UNK func_02014e24();               /* extern */

void func_02019328(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_02013784(temp_r4, temp_r6);
    func_02013710(temp_r4, temp_r6);
    func_02014e24(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
