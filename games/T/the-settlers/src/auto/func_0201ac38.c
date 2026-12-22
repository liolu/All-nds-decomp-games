#include "m2c.h"

M2C_UNK func_0201ad18();                /* extern */
s32 func_02022840();                         /* extern */

void func_0201ac38(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0x10);
    if (temp_r0 == 0) {
        return;
    }
    func_0201ad18(temp_r0, arg0);
}
