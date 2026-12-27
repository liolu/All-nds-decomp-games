#include "m2c.h"

M2C_UNK func_0201b364();                    /* extern */
M2C_UNK func_0201b3d8();                    /* extern */
M2C_UNK func_0201cdf8();           /* extern */

void func_020204fc(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_0201b3d8(temp_r4, temp_r6);
    func_0201b364(temp_r4, temp_r6);
    func_0201cdf8(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
