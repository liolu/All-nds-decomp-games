/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200b2c4();                            /* extern */
s32 func_0200b6a8(); /* extern */
extern M2C_UNK func_0200b348;

s32 func_0200b6f0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_0200b6a8(arg0, arg1, arg2, &func_0200b348, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200b2c4();
    return sp4;
}
