/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200bfbc();                            /* extern */
s32 func_0200c4ac(); /* extern */
extern M2C_UNK func_0200c040;

s32 func_0200c534(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200c4ac(arg0, arg1, &func_0200c040, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200bfbc();
    return sp0;
}
