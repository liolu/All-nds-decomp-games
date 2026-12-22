/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200dc38();                                /* extern */
M2C_UNK func_0200e210(); /* extern */

void func_0200e030(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = func_0200dc38();
    if (temp_r0 == arg4) {
        return;
    }
    func_0200e210(arg0, arg1, arg2, (temp_r0 + arg3) & 0x3FF);
}
