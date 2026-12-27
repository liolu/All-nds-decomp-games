#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_ov002_0219c6fc(); /* extern */

void func_ov002_0219eb4c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02029168(0x44);
    if (temp_r0 == 0) {
        return;
    }
    func_ov002_0219c6fc(temp_r0, arg1, arg2);
}
