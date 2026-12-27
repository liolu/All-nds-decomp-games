#include "m2c.h"

M2C_UNK func_0203eb0c();                /* extern */

void func_ov003_0216e650(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == 0) {
        return;
    }
    func_0203eb0c(temp_r0, 1);
    *arg0 = 0;
}
