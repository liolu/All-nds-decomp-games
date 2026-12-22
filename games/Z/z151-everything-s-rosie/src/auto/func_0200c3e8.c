/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200bfbc();                            /* extern */
s32 func_0200c3a0(); /* extern */
extern M2C_UNK func_0200c040;

s32 func_0200c3e8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_0200c3a0(arg0, arg1, arg2, &func_0200c040, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200bfbc();
    return sp4;
}
