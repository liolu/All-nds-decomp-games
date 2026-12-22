#include "m2c.h"

M2C_UNK func_02016744();                /* extern */
s32 func_02022840();                         /* extern */

void func_020159f0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0x18);
    if (temp_r0 == 0) {
        return;
    }
    func_02016744(temp_r0, arg0);
}
