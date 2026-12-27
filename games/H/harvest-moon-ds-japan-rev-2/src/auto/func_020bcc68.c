/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020be08c();                                /* extern */
M2C_UNK func_020be2c8();                /* extern */

void func_020bcc68(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020be08c();
    if (temp_r0 == -1) {
        return;
    }
    func_020be2c8(temp_r0, arg1);
}
