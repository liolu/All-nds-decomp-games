#include "m2c.h"

M2C_UNK func_0203ec28();                /* extern */
s32 func_020580cc();                                /* extern */

void func_02058458(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020580cc();
    if (temp_r0 == 0) {
        return;
    }
    func_0203ec28(temp_r0, arg2);
}
