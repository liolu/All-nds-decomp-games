#include "m2c.h"

M2C_UNK func_02015f94();                /* extern */
s32 func_02022840();                         /* extern */

void func_02015ac8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02022840(0x14);
    if (temp_r0 == 0) {
        return;
    }
    func_02015f94(temp_r0, arg0);
}
