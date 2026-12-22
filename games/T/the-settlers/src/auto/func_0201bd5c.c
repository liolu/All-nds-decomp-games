#include "m2c.h"

M2C_UNK func_0201c030();                /* extern */
s32 func_02022840();                         /* extern */

void func_0201bd5c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0xC);
    if (temp_r0 == 0) {
        return;
    }
    func_0201c030(temp_r0, arg0);
}
