/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c3794();                                /* extern */
M2C_UNK func_020c39d0();                /* extern */

void func_020c235c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020c3794();
    if (temp_r0 == -1) {
        return;
    }
    func_020c39d0(temp_r0, arg1);
}
