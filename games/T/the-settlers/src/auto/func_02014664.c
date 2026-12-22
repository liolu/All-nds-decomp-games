#include "m2c.h"

M2C_UNK func_02014688();                /* extern */
s32 func_02022840();                         /* extern */

void func_02014664(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0xC);
    if (temp_r0 == 0) {
        return;
    }
    func_02014688(temp_r0, arg0);
}
