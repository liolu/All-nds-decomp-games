#include "m2c.h"

M2C_UNK func_02013908();                /* extern */
s32 func_02022840();                         /* extern */

void func_02013840(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(8);
    if (temp_r0 == 0) {
        return;
    }
    func_02013908(temp_r0, arg0);
}
