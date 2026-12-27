/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020bf410();                                /* extern */
M2C_UNK func_020bf64c();                /* extern */

void func_020bdfec(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020bf410();
    if (temp_r0 == -1) {
        return;
    }
    func_020bf64c(temp_r0, arg1);
}
