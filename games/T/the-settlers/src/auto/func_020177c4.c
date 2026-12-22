#include "m2c.h"

M2C_UNK func_0201783c();                /* extern */
s32 func_02022840();                         /* extern */

void func_020177c4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0x38);
    if (temp_r0 == 0) {
        return;
    }
    func_0201783c(temp_r0, arg0);
}
