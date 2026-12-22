#include "m2c.h"

s32 func_02022840();                         /* extern */
M2C_UNK func_02023120();                /* extern */

void func_020230fc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0xC);
    if (temp_r0 == 0) {
        return;
    }
    func_02023120(temp_r0, arg0);
}
