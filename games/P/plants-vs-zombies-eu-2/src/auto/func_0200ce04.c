/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200c9d8();                            /* extern */
s32 func_0200cdbc(); /* extern */
extern M2C_UNK func_0200ca5c;

s32 func_0200ce04(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_0200cdbc(arg0, arg1, arg2, &func_0200ca5c, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200c9d8();
    return sp4;
}
