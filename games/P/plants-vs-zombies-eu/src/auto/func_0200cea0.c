/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200c9d8();                            /* extern */
s32 func_0200ce3c();       /* extern */
extern M2C_UNK func_0200ca5c;

s32 func_0200cea0(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200ce3c(arg0, &func_0200ca5c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200c9d8();
    return sp0;
}
