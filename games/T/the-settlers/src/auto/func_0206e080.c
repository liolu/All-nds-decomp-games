#include "m2c.h"

s32 func_02022840();                         /* extern */
M2C_UNK func_0206e0f4();                /* extern */

void func_0206e080(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0x48);
    if (temp_r0 == 0) {
        return;
    }
    func_0206e0f4(temp_r0, arg0);
}
