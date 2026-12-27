#include "m2c.h"

M2C_UNK func_020ba510(s32, M2C_UNK);                /* extern */
s32 func_020ba5cc();                                /* extern */

void func_020ba974(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020ba5cc();
    if (temp_r0 == -1) {
        return;
    }
    func_020ba510(temp_r0, arg1);
}
