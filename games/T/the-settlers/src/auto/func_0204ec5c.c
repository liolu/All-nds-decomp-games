#include "m2c.h"

s32 func_02022840();                         /* extern */
M2C_UNK func_0204ecdc();                /* extern */

void func_0204ec5c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0x10);
    if (temp_r0 == 0) {
        return;
    }
    func_0204ecdc(temp_r0, arg0);
}
