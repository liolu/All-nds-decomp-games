#include "m2c.h"

M2C_UNK func_02093df0();                    /* extern */
M2C_UNK func_02093e64();                    /* extern */
M2C_UNK func_0209561c();           /* extern */

void func_0209925c(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_02093e64(temp_r4, temp_r6);
    func_02093df0(temp_r4, temp_r6);
    func_0209561c(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
