/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200c9d8();                            /* extern */
s32 func_0200cec8(); /* extern */
extern M2C_UNK func_0200ca5c;

s32 func_0200cf50(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200cec8(arg0, arg1, &func_0200ca5c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200c9d8();
    return sp0;
}
