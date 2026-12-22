#include "m2c.h"

M2C_UNK func_02017194();                /* extern */
s32 func_02022840();                         /* extern */

void func_02015aa4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0x18);
    if (temp_r0 == 0) {
        return;
    }
    func_02017194(temp_r0, arg0);
}
